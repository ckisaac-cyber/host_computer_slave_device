/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.10.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtGui/QAction>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QFrame>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenu>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPlainTextEdit>
#include <QtWidgets/QProgressBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QLabel *labBalancing;
    QLabel *labProtect;
    QProgressBar *barSOC;
    QFrame *line;
    QFrame *line_2;
    QLabel *labTotalvol;
    QLabel *labCurrent;
    QLabel *labPower;
    QLabel *labMaxvol;
    QLabel *labMinivol;
    QLabel *labDeltavol;
    QLabel *labAvgvol;
    QLabel *labLoop;
    QFrame *line_3;
    QLabel *labMOS;
    QLabel *labT1;
    QLabel *labT2;
    QLabel *labT3;
    QFrame *line_4;
    QLabel *labp2;
    QLabel *labp3;
    QLabel *labp1;
    QLabel *labp4;
    QLabel *labp5;
    QLabel *labp6;
    QLabel *label_18;
    QWidget *gridLayoutWidget;
    QGridLayout *gridLayout;
    QPushButton *btnDisconnect;
    QPushButton *btnConnect;
    QComboBox *serialBox;
    QComboBox *boudBox;
    QLabel *label_25;
    QPushButton *btnOpencharging;
    QPushButton *btnOpenwater;
    QPushButton *btnOpenwrite;
    QPushButton *btnPin;
    QFrame *line_5;
    QPushButton *btnBluetooth;
    QPlainTextEdit *infoLog;
    QLabel *label;
    QLabel *label_2;
    QLabel *labFps;
    QPushButton *btnOpenload;
    QLabel *labp7;
    QLabel *labp8;
    QLabel *labp9;
    QLabel *labp10;
    QLabel *label_3;
    QLabel *label_4;
    QLabel *label_5;
    QLabel *label_6;
    QLabel *label_7;
    QLabel *label_8;
    QLabel *label_9;
    QLabel *label_10;
    QLabel *label_11;
    QLabel *label_12;
    QLabel *label_26;
    QMenuBar *menubar;
    QMenu *menuXun_An_BSMS;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(1240, 720);
        QFont font;
        font.setPointSize(10);
        MainWindow->setFont(font);
        MainWindow->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 255, 255);"));
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        labBalancing = new QLabel(centralwidget);
        labBalancing->setObjectName("labBalancing");
        labBalancing->setGeometry(QRect(550, 260, 171, 21));
        QFont font1;
        font1.setPointSize(12);
        font1.setBold(true);
        labBalancing->setFont(font1);
        labBalancing->setStyleSheet(QString::fromUtf8("color: rgb(0, 0, 0);"));
        labProtect = new QLabel(centralwidget);
        labProtect->setObjectName("labProtect");
        labProtect->setGeometry(QRect(550, 290, 171, 21));
        labProtect->setFont(font1);
        labProtect->setStyleSheet(QString::fromUtf8("color: rgb(0, 0, 0);"));
        barSOC = new QProgressBar(centralwidget);
        barSOC->setObjectName("barSOC");
        barSOC->setGeometry(QRect(300, 40, 401, 131));
        barSOC->setStyleSheet(QString::fromUtf8("color: rgb(0, 0, 0);"));
        barSOC->setValue(24);
        line = new QFrame(centralwidget);
        line->setObjectName("line");
        line->setGeometry(QRect(280, 220, 451, 20));
        line->setFrameShape(QFrame::Shape::HLine);
        line->setFrameShadow(QFrame::Shadow::Sunken);
        line_2 = new QFrame(centralwidget);
        line_2->setObjectName("line_2");
        line_2->setGeometry(QRect(280, 340, 451, 20));
        line_2->setFrameShape(QFrame::Shape::HLine);
        line_2->setFrameShadow(QFrame::Shadow::Sunken);
        labTotalvol = new QLabel(centralwidget);
        labTotalvol->setObjectName("labTotalvol");
        labTotalvol->setGeometry(QRect(290, 420, 151, 21));
        QFont font2;
        font2.setPointSize(12);
        labTotalvol->setFont(font2);
        labTotalvol->setStyleSheet(QString::fromUtf8("color: rgb(0, 0, 0);"));
        labCurrent = new QLabel(centralwidget);
        labCurrent->setObjectName("labCurrent");
        labCurrent->setGeometry(QRect(460, 420, 131, 21));
        labCurrent->setFont(font2);
        labCurrent->setStyleSheet(QString::fromUtf8("color: rgb(0, 0, 0);"));
        labPower = new QLabel(centralwidget);
        labPower->setObjectName("labPower");
        labPower->setGeometry(QRect(610, 420, 111, 21));
        labPower->setFont(font2);
        labPower->setStyleSheet(QString::fromUtf8("color: rgb(0, 0, 0);"));
        labMaxvol = new QLabel(centralwidget);
        labMaxvol->setObjectName("labMaxvol");
        labMaxvol->setGeometry(QRect(290, 490, 151, 21));
        labMaxvol->setFont(font2);
        labMaxvol->setStyleSheet(QString::fromUtf8("color: rgb(0, 0, 0);"));
        labMinivol = new QLabel(centralwidget);
        labMinivol->setObjectName("labMinivol");
        labMinivol->setGeometry(QRect(460, 490, 131, 21));
        labMinivol->setFont(font2);
        labMinivol->setStyleSheet(QString::fromUtf8("color: rgb(0, 0, 0);"));
        labDeltavol = new QLabel(centralwidget);
        labDeltavol->setObjectName("labDeltavol");
        labDeltavol->setGeometry(QRect(610, 490, 111, 21));
        labDeltavol->setFont(font2);
        labDeltavol->setStyleSheet(QString::fromUtf8("color: rgb(0, 0, 0);"));
        labAvgvol = new QLabel(centralwidget);
        labAvgvol->setObjectName("labAvgvol");
        labAvgvol->setGeometry(QRect(290, 570, 151, 21));
        labAvgvol->setFont(font2);
        labAvgvol->setStyleSheet(QString::fromUtf8("color: rgb(0, 0, 0);"));
        labLoop = new QLabel(centralwidget);
        labLoop->setObjectName("labLoop");
        labLoop->setGeometry(QRect(460, 570, 121, 21));
        labLoop->setFont(font2);
        labLoop->setStyleSheet(QString::fromUtf8("color: rgb(0, 0, 0);"));
        line_3 = new QFrame(centralwidget);
        line_3->setObjectName("line_3");
        line_3->setGeometry(QRect(760, 40, 16, 591));
        line_3->setFrameShape(QFrame::Shape::VLine);
        line_3->setFrameShadow(QFrame::Shadow::Sunken);
        labMOS = new QLabel(centralwidget);
        labMOS->setObjectName("labMOS");
        labMOS->setGeometry(QRect(290, 260, 251, 51));
        QFont font3;
        font3.setPointSize(15);
        font3.setBold(true);
        labMOS->setFont(font3);
        labMOS->setStyleSheet(QString::fromUtf8("color: rgb(0, 0, 0);"));
        labT1 = new QLabel(centralwidget);
        labT1->setObjectName("labT1");
        labT1->setGeometry(QRect(800, 50, 101, 19));
        labT1->setFont(font2);
        labT1->setStyleSheet(QString::fromUtf8("color: rgb(0, 0, 0);"));
        labT2 = new QLabel(centralwidget);
        labT2->setObjectName("labT2");
        labT2->setGeometry(QRect(800, 80, 101, 19));
        labT2->setFont(font2);
        labT2->setStyleSheet(QString::fromUtf8("color: rgb(0, 0, 0);"));
        labT3 = new QLabel(centralwidget);
        labT3->setObjectName("labT3");
        labT3->setGeometry(QRect(800, 110, 101, 16));
        labT3->setFont(font2);
        labT3->setStyleSheet(QString::fromUtf8("color: rgb(0, 0, 0);"));
        line_4 = new QFrame(centralwidget);
        line_4->setObjectName("line_4");
        line_4->setGeometry(QRect(800, 310, 391, 20));
        line_4->setFrameShape(QFrame::Shape::HLine);
        line_4->setFrameShadow(QFrame::Shadow::Sunken);
        labp2 = new QLabel(centralwidget);
        labp2->setObjectName("labp2");
        labp2->setGeometry(QRect(950, 390, 71, 31));
        labp2->setStyleSheet(QString::fromUtf8("color: rgb(0, 0, 0);"));
        labp2->setScaledContents(true);
        labp3 = new QLabel(centralwidget);
        labp3->setObjectName("labp3");
        labp3->setGeometry(QRect(1070, 390, 71, 31));
        labp3->setStyleSheet(QString::fromUtf8("color: rgb(0, 0, 0);"));
        labp3->setScaledContents(true);
        labp1 = new QLabel(centralwidget);
        labp1->setObjectName("labp1");
        labp1->setGeometry(QRect(830, 390, 71, 31));
        labp1->setStyleSheet(QString::fromUtf8("color: rgb(0, 0, 0);"));
        labp1->setScaledContents(true);
        labp4 = new QLabel(centralwidget);
        labp4->setObjectName("labp4");
        labp4->setGeometry(QRect(830, 460, 71, 31));
        labp4->setStyleSheet(QString::fromUtf8("color: rgb(0, 0, 0);"));
        labp4->setScaledContents(true);
        labp5 = new QLabel(centralwidget);
        labp5->setObjectName("labp5");
        labp5->setGeometry(QRect(950, 460, 71, 31));
        labp5->setStyleSheet(QString::fromUtf8("color: rgb(0, 0, 0);"));
        labp5->setScaledContents(true);
        labp6 = new QLabel(centralwidget);
        labp6->setObjectName("labp6");
        labp6->setGeometry(QRect(1070, 460, 71, 31));
        labp6->setStyleSheet(QString::fromUtf8("color: rgb(0, 0, 0);"));
        labp6->setScaledContents(true);
        label_18 = new QLabel(centralwidget);
        label_18->setObjectName("label_18");
        label_18->setGeometry(QRect(300, 180, 401, 31));
        label_18->setFont(font3);
        label_18->setStyleSheet(QString::fromUtf8("background-color: rgb(25, 89, 193);"));
        label_18->setAlignment(Qt::AlignmentFlag::AlignCenter);
        gridLayoutWidget = new QWidget(centralwidget);
        gridLayoutWidget->setObjectName("gridLayoutWidget");
        gridLayoutWidget->setGeometry(QRect(50, 70, 182, 71));
        gridLayout = new QGridLayout(gridLayoutWidget);
        gridLayout->setSpacing(4);
        gridLayout->setObjectName("gridLayout");
        gridLayout->setContentsMargins(0, 0, 0, 0);
        btnDisconnect = new QPushButton(gridLayoutWidget);
        btnDisconnect->setObjectName("btnDisconnect");
        btnDisconnect->setFont(font);
        btnDisconnect->setStyleSheet(QString::fromUtf8("background-color: rgb(25, 89, 193);"));

        gridLayout->addWidget(btnDisconnect, 2, 1, 1, 1);

        btnConnect = new QPushButton(gridLayoutWidget);
        btnConnect->setObjectName("btnConnect");
        btnConnect->setFont(font);
        btnConnect->setStyleSheet(QString::fromUtf8("background-color: rgb(25, 89, 193);"));

        gridLayout->addWidget(btnConnect, 0, 1, 1, 1);

        serialBox = new QComboBox(gridLayoutWidget);
        serialBox->setObjectName("serialBox");
        serialBox->setFont(font);
        serialBox->setStyleSheet(QString::fromUtf8("color: rgb(0, 0, 0);\n"
"background-color: rgb(230, 230, 230);"));

        gridLayout->addWidget(serialBox, 0, 0, 1, 1);

        boudBox = new QComboBox(gridLayoutWidget);
        boudBox->setObjectName("boudBox");
        boudBox->setFont(font);
        boudBox->setStyleSheet(QString::fromUtf8("color: rgb(0, 0, 0);\n"
"background-color: rgb(230, 230, 230);"));

        gridLayout->addWidget(boudBox, 2, 0, 2, 1);

        label_25 = new QLabel(centralwidget);
        label_25->setObjectName("label_25");
        label_25->setGeometry(QRect(800, 329, 391, 31));
        label_25->setFont(font1);
        label_25->setStyleSheet(QString::fromUtf8("background-color: rgb(25, 89, 193);"));
        label_25->setAlignment(Qt::AlignmentFlag::AlignCenter);
        btnOpencharging = new QPushButton(centralwidget);
        btnOpencharging->setObjectName("btnOpencharging");
        btnOpencharging->setGeometry(QRect(60, 170, 81, 41));
        btnOpencharging->setStyleSheet(QString::fromUtf8("background-color: rgb(25, 89, 193);"));
        btnOpenwater = new QPushButton(centralwidget);
        btnOpenwater->setObjectName("btnOpenwater");
        btnOpenwater->setGeometry(QRect(60, 210, 81, 41));
        btnOpenwater->setStyleSheet(QString::fromUtf8("background-color: rgb(25, 89, 193);"));
        btnOpenwrite = new QPushButton(centralwidget);
        btnOpenwrite->setObjectName("btnOpenwrite");
        btnOpenwrite->setGeometry(QRect(60, 250, 161, 41));
        btnOpenwrite->setStyleSheet(QString::fromUtf8("background-color: rgb(25, 89, 193);"));
        btnPin = new QPushButton(centralwidget);
        btnPin->setObjectName("btnPin");
        btnPin->setGeometry(QRect(140, 210, 81, 41));
        btnPin->setStyleSheet(QString::fromUtf8("background-color: rgb(25, 89, 193);"));
        line_5 = new QFrame(centralwidget);
        line_5->setObjectName("line_5");
        line_5->setGeometry(QRect(250, 40, 16, 591));
        line_5->setStyleSheet(QString::fromUtf8(""));
        line_5->setFrameShape(QFrame::Shape::VLine);
        line_5->setFrameShadow(QFrame::Shadow::Sunken);
        btnBluetooth = new QPushButton(centralwidget);
        btnBluetooth->setObjectName("btnBluetooth");
        btnBluetooth->setGeometry(QRect(60, 290, 161, 41));
        btnBluetooth->setStyleSheet(QString::fromUtf8("background-color: rgb(25, 89, 193);"));
        infoLog = new QPlainTextEdit(centralwidget);
        infoLog->setObjectName("infoLog");
        infoLog->setGeometry(QRect(920, 40, 271, 251));
        QFont font4;
        font4.setPointSize(8);
        infoLog->setFont(font4);
        infoLog->setStyleSheet(QString::fromUtf8("border-color: rgb(0, 0, 0);\n"
"background-color: rgb(230, 230, 230);\n"
"color: rgb(0, 0, 0);"));
        label = new QLabel(centralwidget);
        label->setObjectName("label");
        label->setGeometry(QRect(30, 0, 61, 61));
        label->setPixmap(QPixmap(QString::fromUtf8(":/rec/img/chun_logo.svg")));
        label->setScaledContents(true);
        label_2 = new QLabel(centralwidget);
        label_2->setObjectName("label_2");
        label_2->setGeometry(QRect(90, 20, 151, 21));
        label_2->setFont(font1);
        label_2->setStyleSheet(QString::fromUtf8("color: rgb(0, 0, 0);"));
        labFps = new QLabel(centralwidget);
        labFps->setObjectName("labFps");
        labFps->setGeometry(QRect(800, 140, 111, 31));
        labFps->setFont(font2);
        labFps->setStyleSheet(QString::fromUtf8("color: rgb(0, 0, 0);"));
        btnOpenload = new QPushButton(centralwidget);
        btnOpenload->setObjectName("btnOpenload");
        btnOpenload->setGeometry(QRect(140, 170, 81, 41));
        btnOpenload->setStyleSheet(QString::fromUtf8("background-color: rgb(25, 89, 193);"));
        labp7 = new QLabel(centralwidget);
        labp7->setObjectName("labp7");
        labp7->setGeometry(QRect(830, 530, 71, 31));
        labp7->setStyleSheet(QString::fromUtf8("color: rgb(0, 0, 0);"));
        labp7->setScaledContents(true);
        labp8 = new QLabel(centralwidget);
        labp8->setObjectName("labp8");
        labp8->setGeometry(QRect(950, 530, 71, 31));
        labp8->setStyleSheet(QString::fromUtf8("color: rgb(0, 0, 0);"));
        labp8->setScaledContents(true);
        labp9 = new QLabel(centralwidget);
        labp9->setObjectName("labp9");
        labp9->setGeometry(QRect(1070, 530, 71, 31));
        labp9->setStyleSheet(QString::fromUtf8("color: rgb(0, 0, 0);"));
        labp9->setScaledContents(true);
        labp10 = new QLabel(centralwidget);
        labp10->setObjectName("labp10");
        labp10->setGeometry(QRect(830, 600, 71, 31));
        labp10->setStyleSheet(QString::fromUtf8("color: rgb(0, 0, 0);"));
        labp10->setScaledContents(true);
        label_3 = new QLabel(centralwidget);
        label_3->setObjectName("label_3");
        label_3->setGeometry(QRect(820, 370, 111, 71));
        label_3->setPixmap(QPixmap(QString::fromUtf8(":/rec/img/batt.svg")));
        label_3->setScaledContents(true);
        label_4 = new QLabel(centralwidget);
        label_4->setObjectName("label_4");
        label_4->setGeometry(QRect(940, 370, 111, 71));
        label_4->setPixmap(QPixmap(QString::fromUtf8(":/rec/img/batt.svg")));
        label_4->setScaledContents(true);
        label_5 = new QLabel(centralwidget);
        label_5->setObjectName("label_5");
        label_5->setGeometry(QRect(1060, 370, 111, 71));
        label_5->setPixmap(QPixmap(QString::fromUtf8(":/rec/img/batt.svg")));
        label_5->setScaledContents(true);
        label_6 = new QLabel(centralwidget);
        label_6->setObjectName("label_6");
        label_6->setGeometry(QRect(820, 440, 111, 71));
        label_6->setPixmap(QPixmap(QString::fromUtf8(":/rec/img/batt.svg")));
        label_6->setScaledContents(true);
        label_7 = new QLabel(centralwidget);
        label_7->setObjectName("label_7");
        label_7->setGeometry(QRect(940, 440, 111, 71));
        label_7->setPixmap(QPixmap(QString::fromUtf8(":/rec/img/batt.svg")));
        label_7->setScaledContents(true);
        label_8 = new QLabel(centralwidget);
        label_8->setObjectName("label_8");
        label_8->setGeometry(QRect(1060, 440, 111, 71));
        label_8->setPixmap(QPixmap(QString::fromUtf8(":/rec/img/batt.svg")));
        label_8->setScaledContents(true);
        label_9 = new QLabel(centralwidget);
        label_9->setObjectName("label_9");
        label_9->setGeometry(QRect(820, 510, 111, 71));
        label_9->setPixmap(QPixmap(QString::fromUtf8(":/rec/img/batt.svg")));
        label_9->setScaledContents(true);
        label_10 = new QLabel(centralwidget);
        label_10->setObjectName("label_10");
        label_10->setGeometry(QRect(940, 510, 111, 71));
        label_10->setPixmap(QPixmap(QString::fromUtf8(":/rec/img/batt.svg")));
        label_10->setScaledContents(true);
        label_11 = new QLabel(centralwidget);
        label_11->setObjectName("label_11");
        label_11->setGeometry(QRect(1060, 510, 111, 71));
        label_11->setPixmap(QPixmap(QString::fromUtf8(":/rec/img/batt.svg")));
        label_11->setScaledContents(true);
        label_12 = new QLabel(centralwidget);
        label_12->setObjectName("label_12");
        label_12->setGeometry(QRect(820, 580, 111, 71));
        label_12->setPixmap(QPixmap(QString::fromUtf8(":/rec/img/batt.svg")));
        label_12->setScaledContents(true);
        label_26 = new QLabel(centralwidget);
        label_26->setObjectName("label_26");
        label_26->setGeometry(QRect(280, 360, 451, 31));
        label_26->setFont(font1);
        label_26->setStyleSheet(QString::fromUtf8("background-color: rgb(25, 89, 193);"));
        label_26->setAlignment(Qt::AlignmentFlag::AlignCenter);
        MainWindow->setCentralWidget(centralwidget);
        label_12->raise();
        label_11->raise();
        label_10->raise();
        label_9->raise();
        label_8->raise();
        label_7->raise();
        label_6->raise();
        label_5->raise();
        label_4->raise();
        label_3->raise();
        labBalancing->raise();
        labProtect->raise();
        barSOC->raise();
        line->raise();
        line_2->raise();
        labTotalvol->raise();
        labCurrent->raise();
        labPower->raise();
        labMaxvol->raise();
        labMinivol->raise();
        labDeltavol->raise();
        labAvgvol->raise();
        labLoop->raise();
        line_3->raise();
        labMOS->raise();
        labT1->raise();
        labT2->raise();
        labT3->raise();
        line_4->raise();
        labp2->raise();
        labp3->raise();
        labp1->raise();
        labp4->raise();
        labp5->raise();
        labp6->raise();
        label_18->raise();
        gridLayoutWidget->raise();
        label_25->raise();
        btnOpencharging->raise();
        btnOpenwater->raise();
        btnOpenwrite->raise();
        btnPin->raise();
        line_5->raise();
        btnBluetooth->raise();
        infoLog->raise();
        label->raise();
        label_2->raise();
        labFps->raise();
        btnOpenload->raise();
        labp7->raise();
        labp8->raise();
        labp9->raise();
        labp10->raise();
        label_26->raise();
        menubar = new QMenuBar(MainWindow);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 1240, 24));
        menuXun_An_BSMS = new QMenu(menubar);
        menuXun_An_BSMS->setObjectName("menuXun_An_BSMS");
        menuXun_An_BSMS->setStyleSheet(QString::fromUtf8("color: rgb(0, 0, 0);"));
        MainWindow->setMenuBar(menubar);
        statusbar = new QStatusBar(MainWindow);
        statusbar->setObjectName("statusbar");
        MainWindow->setStatusBar(statusbar);

        menubar->addAction(menuXun_An_BSMS->menuAction());

        retranslateUi(MainWindow);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "MainWindow", nullptr));
        labBalancing->setText(QCoreApplication::translate("MainWindow", "\345\235\207\350\241\241\347\212\266\346\200\201\357\274\232", nullptr));
        labProtect->setText(QCoreApplication::translate("MainWindow", "\344\277\235\346\212\244\347\212\266\346\200\201\357\274\232", nullptr));
        labTotalvol->setText(QCoreApplication::translate("MainWindow", "\346\200\273\347\224\265\345\216\213\357\274\232", nullptr));
        labCurrent->setText(QCoreApplication::translate("MainWindow", "\347\224\265\346\265\201\357\274\232", nullptr));
        labPower->setText(QCoreApplication::translate("MainWindow", "\345\212\237\347\216\207\357\274\232", nullptr));
        labMaxvol->setText(QCoreApplication::translate("MainWindow", "\346\234\200\351\253\230\347\224\265\345\216\213\357\274\232", nullptr));
        labMinivol->setText(QCoreApplication::translate("MainWindow", "\346\234\200\344\275\216\347\224\265\345\216\213\357\274\232", nullptr));
        labDeltavol->setText(QCoreApplication::translate("MainWindow", "\345\216\213\345\267\256\357\274\232", nullptr));
        labAvgvol->setText(QCoreApplication::translate("MainWindow", "\345\271\263\345\235\207\347\224\265\345\216\213\357\274\232", nullptr));
        labLoop->setText(QCoreApplication::translate("MainWindow", "\345\276\252\347\216\257\346\254\241\346\225\260\357\274\232", nullptr));
        labMOS->setText(QCoreApplication::translate("MainWindow", "MOS\357\274\232", nullptr));
        labT1->setText(QCoreApplication::translate("MainWindow", "T1\357\274\232", nullptr));
        labT2->setText(QCoreApplication::translate("MainWindow", "T2\357\274\232", nullptr));
        labT3->setText(QCoreApplication::translate("MainWindow", "T3\357\274\232", nullptr));
        labp2->setText(QCoreApplication::translate("MainWindow", "2", nullptr));
        labp3->setText(QCoreApplication::translate("MainWindow", "3", nullptr));
        labp1->setText(QCoreApplication::translate("MainWindow", "1", nullptr));
        labp4->setText(QCoreApplication::translate("MainWindow", "4", nullptr));
        labp5->setText(QCoreApplication::translate("MainWindow", "5", nullptr));
        labp6->setText(QCoreApplication::translate("MainWindow", "6", nullptr));
        label_18->setText(QCoreApplication::translate("MainWindow", "SOC", nullptr));
        btnDisconnect->setText(QCoreApplication::translate("MainWindow", "\346\226\255\345\274\200", nullptr));
        btnConnect->setText(QCoreApplication::translate("MainWindow", "\350\277\236\346\216\245", nullptr));
        label_25->setText(QCoreApplication::translate("MainWindow", "\347\224\265\350\212\257\347\224\265\345\216\213\344\277\241\346\201\257\357\274\232", nullptr));
        btnOpencharging->setText(QCoreApplication::translate("MainWindow", "\346\211\223\345\274\200\345\205\205\347\224\265", nullptr));
        btnOpenwater->setText(QCoreApplication::translate("MainWindow", "\345\274\200\346\260\264\346\263\265", nullptr));
        btnOpenwrite->setText(QCoreApplication::translate("MainWindow", "\346\225\260\346\215\256\350\256\260\345\275\225", nullptr));
        btnPin->setText(QCoreApplication::translate("MainWindow", "\346\211\213\346\210\263", nullptr));
        btnBluetooth->setText(QCoreApplication::translate("MainWindow", "\350\223\235\347\211\231", nullptr));
        label->setText(QString());
        label_2->setText(QCoreApplication::translate("MainWindow", "\345\276\252\345\256\211\346\231\272\350\203\275 BSMS", nullptr));
        labFps->setText(QCoreApplication::translate("MainWindow", "\345\270\247\347\216\207:", nullptr));
        btnOpenload->setText(QCoreApplication::translate("MainWindow", "\346\211\223\345\274\200\346\224\276\347\224\265", nullptr));
        labp7->setText(QCoreApplication::translate("MainWindow", "7", nullptr));
        labp8->setText(QCoreApplication::translate("MainWindow", "8", nullptr));
        labp9->setText(QCoreApplication::translate("MainWindow", "9", nullptr));
        labp10->setText(QCoreApplication::translate("MainWindow", "10", nullptr));
        label_3->setText(QString());
        label_4->setText(QString());
        label_5->setText(QString());
        label_6->setText(QString());
        label_7->setText(QString());
        label_8->setText(QString());
        label_9->setText(QString());
        label_10->setText(QString());
        label_11->setText(QString());
        label_12->setText(QString());
        label_26->setText(QCoreApplication::translate("MainWindow", "\344\277\241\346\201\257\345\214\272\357\274\232", nullptr));
        menuXun_An_BSMS->setTitle(QCoreApplication::translate("MainWindow", "Xun'An BSMS", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
