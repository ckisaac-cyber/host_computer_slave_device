#include "bmsserial.h"
#include <QDebug>
#include <QTime>

BmsSerial::BmsSerial(QObject *parent) : QObject(parent)
{
    connect(&m_serial, &QSerialPort::readyRead, this, &BmsSerial::onReadyRead);
    // 注册自定义类型（如果是跨线程必须，但在同一UI线程一般不需要，为了保险加上）
    qRegisterMetaType<BmsData>("BmsData");
}

BmsSerial::~BmsSerial()
{
    closePort();
}

QStringList BmsSerial::availablePorts() const
{
    QStringList ports;
    for (const QSerialPortInfo &info : QSerialPortInfo::availablePorts()) {
        ports << info.portName();
    }
    return ports;
}

bool BmsSerial::openPort(const QString &portName, qint32 baudRate)
{
    if (m_serial.isOpen()) m_serial.close();

    m_serial.setPortName(portName);
    m_serial.setBaudRate(baudRate);
    m_serial.setDataBits(QSerialPort::Data8);
    m_serial.setParity(QSerialPort::NoParity);
    m_serial.setStopBits(QSerialPort::OneStop);
    m_serial.setFlowControl(QSerialPort::NoFlowControl);

    if (m_serial.open(QIODevice::ReadWrite)) {
        emit serialOpened(portName);
        return true;
    } else {
        emit serialError(QString("无法打开串口 %1: %2").arg(portName, m_serial.errorString()));
        return false;
    }
}

void BmsSerial::closePort()
{
    if (m_serial.isOpen()) {
        m_serial.close();
        emit serialClosed();
    }
}

bool BmsSerial::isOpen() const
{
    return m_serial.isOpen();
}

void BmsSerial::sendCmd(quint8 cmd)
{
    if (!m_serial.isOpen()) return;

    QByteArray frame;
    frame.append(char(0xAA));
    frame.append(char(0x01));
    frame.append(char(cmd));
    m_serial.write(frame);

    // 保留原有逻辑，发射对应指令信号
    if (cmd >= 0x01 && cmd <= 0x04) {
        emit serialcmd(cmd);
    }
}

void BmsSerial::onReadyRead()
{
    m_rxBuf.append(m_serial.readAll());

    BmsData data;
    // 循环解析
    while (parse_from_buffer(m_rxBuf, data)) {
        // 解析成功一帧，发射信号给 UI
        emit bmsDataReceived(data);
    }
}

quint16 BmsSerial::crc16_modbus(const QByteArray &data)
{
    quint16 crc = 0xFFFF;
    for (uchar b : data) {
        crc ^= b;
        for (int i = 0; i < 8; ++i) {
            if (crc & 0x0001) crc = (crc >> 1) ^ 0xA001;
            else crc >>= 1;
        }
    }
    return crc & 0xFFFF;
}

bool BmsSerial::parse_from_buffer(QByteArray &buf, BmsData &outData)
{
    const int frame_len = FRAME_LEN;
    static const QByteArray kHdr = QByteArray::fromRawData("\xAA\x01", 2);

    while (true) {
        int idx = buf.indexOf(kHdr);
        if (idx < 0) {
            if (!buf.isEmpty() && (quint8)buf.back() == MAGIC1) {
                buf = buf.right(1);
            } else {
                buf.clear();
            }
            return false;
        }

        if (idx > 0) buf.remove(0, idx);
        if (buf.size() < frame_len) return false;

        // CRC 校验逻辑
        QByteArray data_part = buf.left(frame_len - 2);
        quint8 crc_lo = (quint8)buf[frame_len - 2];
        quint8 crc_hi = (quint8)buf[frame_len - 1];
        quint16 crc_recv = crc_lo | (crc_hi << 8);
        quint16 crc_calc = crc16_modbus(data_part);

        if (crc_calc != crc_recv) {
            buf.remove(0, 1);
            continue;
        }

        // --- 开始解析数据 ---

        // 1. 电压解析
        outData.voltages.clear();
        outData.voltages.reserve(CELL_COUNT);

        // 初始化最大最小值 (设为极端值以便比较)
        double max_v = -1.0;
        double min_v = 100.0;

        for (int i = 0; i < CELL_COUNT; ++i) {
            int baseIdx = 2 + i * 2;
            quint8 hi = (quint8)buf[baseIdx];
            quint8 lo = (quint8)buf[baseIdx + 1];
            quint16 raw_mv = (quint16)(lo | (hi << 8));
            double v = raw_mv / 10.0; // 假设单位转换

            outData.voltages << v;

            // 【新增】实时计算最大最小值
            if (v > max_v) max_v = v;
            if (v < min_v) min_v = v;
        }

        // 赋值给结构体，若列表为空(理论上不会)需做保护
        if (outData.voltages.isEmpty()) {
            outData.vMAX = 0.0;
            outData.vMINI = 0.0;
        } else {
            outData.vMAX = max_v;
            outData.vMINI = min_v;
        }

        // 2. 电流 (2字节)
        quint8 curr_hi = (quint8)buf[22];
        quint8 curr_lo = (quint8)buf[23];
        qint16 raw_current = (qint16)(curr_lo | (curr_hi << 8));
        outData.current = (double)raw_current;

        // 3. MOS 状态 (1字节)
        outData.mosStatus = (quint8)buf[24];

        // 4. SOC (1字节)
        quint8 raw_soc = (quint8)buf[25];
        outData.soc = (raw_soc / 255.0) * 100.0;

        // 5. 均衡状态 (1字节)
        outData.balanceStatus = (quint8)buf[26];

        // 6. 温度 (3字节)
        outData.temps.clear();
        outData.temps << (int)(qint8)buf[27];
        outData.temps << (int)(qint8)buf[28];
        outData.temps << (int)(qint8)buf[29];

        // 移除已处理帧
        buf.remove(0, frame_len);

        return true;
    }
}
