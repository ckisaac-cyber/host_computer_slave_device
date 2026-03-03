#pragma once

#include <QObject>
#include <QSerialPort>
#include <QSerialPortInfo>
#include <QVector>
#include <QByteArray>
#include <QTimer>
#include <QMetaType> // 引入元类型支持

// 定义一个结构体来保存完整的一帧数据，方便MainWindow调用
struct BmsData {
    QVector<double> voltages; // 10串电芯电压 (V)
    double current;           // 电流 (A, 假设原始值为有符号整数，需确认单位，此处暂存原始值或按1:1处理)
    quint8 mosStatus;         // MOS状态 (0x10充电, 0x01放电, 0x11充放, 0x00静置)
    double soc;               // SOC (0.0 - 100.0 %)
    quint8 balanceStatus;     // 均衡状态
    QVector<int> temps;       // 3个温度点 (℃)
    double vMAX;
    double vMINI;
};
Q_DECLARE_METATYPE(BmsData) // 注册类型以便跨线程信号槽使用

class BmsSerial : public QObject
{
    Q_OBJECT
public:
    explicit BmsSerial(QObject *parent = nullptr);
    ~BmsSerial();

    // 扫描可用串口
    QStringList availablePorts() const;

    // 打开串口
    bool openPort(const QString &portName, qint32 baudRate = 115200);

    // 关闭串口
    void closePort();

    // 发送指令 (AA 01 Cmd)
    void sendCmd(quint8 cmd);

    bool isOpen() const;

signals:
    // 状态信号
    void serialOpened(const QString &portName);
    void serialClosed();
    void serialError(const QString &msg);
    void serialcmd(int control);

    // 【修改】现在信号传递完整的 BMS 数据结构
    void bmsDataReceived(const BmsData &data);

private slots:
    void onReadyRead();

private:
    quint16 crc16_modbus(const QByteArray &data);

    // 【修改】解析函数现在填充 BmsData 结构
    bool parse_from_buffer(QByteArray &buf, BmsData &outData);

    QSerialPort m_serial;
    QByteArray m_rxBuf;

    // 常量定义更新
    static constexpr int CELL_COUNT = 10;
    static constexpr quint8 MAGIC1 = 0xAA;
    static constexpr int FRAME_LEN = 32; // 新协议总长度 32 字节
};
