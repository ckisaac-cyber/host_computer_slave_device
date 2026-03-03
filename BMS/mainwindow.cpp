#include "mainwindow.h"
#include "ui_mainwindow.h"
#include <QMessageBox>
#include <QDebug>
#include <QDateTime> // 引入时间支持

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);

    // 1. 初始化 BMS 串口对象
    m_bms = new BmsSerial(this);

    // 2. 连接信号与槽
    connect(m_bms, &BmsSerial::serialOpened, this, &MainWindow::onSerialOpened);
    connect(m_bms, &BmsSerial::serialClosed, this, &MainWindow::onSerialClosed);
    connect(m_bms, &BmsSerial::serialError, this, &MainWindow::onSerialError);
    connect(m_bms, &BmsSerial::bmsDataReceived, this, &MainWindow::onBmsDataReceived);

    // 3. 初始化波特率下拉框
    QStringList bauds = {"9600", "19200", "38400", "57600", "115200"};
    ui->boudBox->addItems(bauds);
    ui->boudBox->setCurrentText("115200");

    // 4. 扫描串口
    refreshSerialPorts();

    // 5. 初始化电压标签列表
    m_cellLabels << ui->labp1 << ui->labp2 << ui->labp3 << ui->labp4 << ui->labp5
                 << ui->labp6 << ui->labp7 << ui->labp8 << ui->labp9 << ui->labp10;

    ui->btnDisconnect->setEnabled(false);

    // 设置 infoLog 为只读，避免用户误触输入
    ui->infoLog->setReadOnly(true);
}

MainWindow::~MainWindow()
{
    delete ui;
}

// 辅助日志函数：格式化时间 + 消息
void MainWindow::logMsg(const QString &msg)
{
    // 获取当前时间，格式为 时:分:秒
    QString timeStr = QDateTime::currentDateTime().toString("HH:mm:ss");
    ui->infoLog->appendPlainText(QString("[%1] %2").arg(timeStr, msg));
}

void MainWindow::refreshSerialPorts()
{
    ui->serialBox->clear();
    ui->serialBox->addItems(m_bms->availablePorts());
}

// ================== 按钮事件 ==================

void MainWindow::on_btnConnect_clicked()
{
    QString portName = ui->serialBox->currentText();
    if (portName.isEmpty()) {
        refreshSerialPorts();
        return;
    }

    qint32 baud = ui->boudBox->currentText().toInt();
    m_bms->openPort(portName, baud);
}

void MainWindow::on_btnDisconnect_clicked()
{
    m_bms->closePort();
}

// ================== 串口状态反馈 (修改部分) ==================

void MainWindow::onSerialOpened(const QString &portName)
{
    // 改用 logMsg 输出到 infoLog
    logMsg("已连接: " + portName);

    ui->btnConnect->setEnabled(false);
    ui->btnDisconnect->setEnabled(true);
    ui->serialBox->setEnabled(false);
    ui->boudBox->setEnabled(false);
}

void MainWindow::onSerialClosed()
{
    // 改用 logMsg 输出到 infoLog
    logMsg("已断开");

    ui->btnConnect->setEnabled(true);
    ui->btnDisconnect->setEnabled(false);
    ui->serialBox->setEnabled(true);
    ui->boudBox->setEnabled(true);
}

void MainWindow::onSerialError(const QString &msg)
{
    // 错误信息也打印到 log
    logMsg("错误: " + msg);

    QMessageBox::critical(this, "串口错误", msg);
    onSerialClosed();
}

// ================== 核心数据处理 ==================

void MainWindow::onBmsDataReceived(const BmsData &data)
{
    // 1. 更新单体电压
    double totalVoltage = 0.0;
    int count = qMin(data.voltages.size(), m_cellLabels.size());

    for (int i = 0; i < count; ++i) {
        double v = data.voltages[i];
        totalVoltage += v;
        m_cellLabels[i]->setText(QString::number(v, 'f', 3) + " V");
    }

    // 2. 更新总压、平均电压
    ui->labTotalvol->setText(QString::number(totalVoltage, 'f', 2) + " V");

    double avg = (count > 0) ? (totalVoltage / count) : 0.0;
    ui->labAvgvol->setText(QString::number(avg, 'f', 3) + " V");

    // 3. 更新电流
    ui->labCurrent->setText(QString::number(data.current, 'f', 2) + " A");

    // 4. 更新 SOC
    ui->barSOC->setValue((int)data.soc);
    ui->barSOC->setFormat(QString("%1%").arg(QString::number(data.soc, 'f', 1)));

    // 5. 更新 MOS 状态
    QString statusStr = "未知";
    switch (data.mosStatus) {
    case 0x00: statusStr = "静置"; break;
    case 0x01: statusStr = "放电"; break;
    case 0x10: statusStr = "充电"; break;
    case 0x11: statusStr = "充放电"; break;
    case 0x02: statusStr = "充电"; break; // 兼容
    case 0x03: statusStr = "充放电"; break; // 兼容
    default: statusStr = QString("异常(0x%1)").arg(data.mosStatus, 2, 16, QChar('0')); break;
    }
    ui->labMOS->setText(statusStr);

    // 6. 更新极值和压差 (使用 BmsData 中预算的极值)
    ui->labMaxvol->setText(QString::number(data.vMAX, 'f', 3) + " V");
    ui->labMinivol->setText(QString::number(data.vMINI, 'f', 3) + " V");

    double diff = data.vMAX - data.vMINI;
    ui->labDeltavol->setText(QString::number(diff, 'f', 3) + " V");

    // 7. 更新温度
    if (data.temps.size() >= 1) ui->labT1->setText(QString::number(data.temps[0]) + " °C");
    else ui->labT1->setText("--");

    if (data.temps.size() >= 2) ui->labT2->setText(QString::number(data.temps[1]) + " °C");
    else ui->labT2->setText("--");

    if (data.temps.size() >= 3) ui->labT3->setText(QString::number(data.temps[2]) + " °C");
    else ui->labT3->setText("--");
}
