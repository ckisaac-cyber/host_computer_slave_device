#pragma once

#include <QMainWindow>
#include <QLabel>
#include <QList>
#include "bmsserial.h" // 包含之前定义的串口类

QT_BEGIN_NAMESPACE
namespace Ui { class MainWindow; }
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

private slots:
    // 按钮槽函数 (Qt Designer 默认命名规则)
    void on_btnConnect_clicked();
    void on_btnDisconnect_clicked();

    // 串口相关槽函数
    void onSerialOpened(const QString &portName);
    void onSerialClosed();
    void onSerialError(const QString &msg);

    // BMS 数据处理槽函数
    void onBmsDataReceived(const BmsData &data);

    // 辅助功能：刷新串口列表
    void refreshSerialPorts();

    // log窗口打印
    void logMsg(const QString &msg);

private:
    Ui::MainWindow *ui;
    BmsSerial *m_bms; // BMS 串口通信对象

    // 辅助列表，用于通过索引快速访问 labp1 ~ labp10
    QList<QLabel*> m_cellLabels;
};
