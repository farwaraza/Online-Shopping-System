/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.9.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_Mainwindow
{
public:
    QWidget *centralwidget;
    QLabel *label;
    QLabel *label_2;
    QLineEdit *lineEdit_email;
    QLineEdit *lineEdit_pass;
    QLabel *label_3;
    QPushButton *login_btn;
    QPushButton *signin_btn;
    QLabel *label_4;
    QLabel *label_6;
    QLabel *label_8;
    QLabel *label_9;
    QLabel *label_7;
    QLabel *label_10;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *Mainwindow)
    {
        if (Mainwindow->objectName().isEmpty())
            Mainwindow->setObjectName("Mainwindow");
        Mainwindow->resize(892, 741);
        QFont font;
        font.setPointSize(12);
        Mainwindow->setFont(font);
        Mainwindow->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 255, 255);"));
        centralwidget = new QWidget(Mainwindow);
        centralwidget->setObjectName("centralwidget");
        label = new QLabel(centralwidget);
        label->setObjectName("label");
        label->setGeometry(QRect(500, 260, 61, 21));
        label->setFont(font);
        label->setStyleSheet(QString::fromUtf8("color: rgb(0, 0, 0);"));
        label->setAlignment(Qt::AlignmentFlag::AlignCenter);
        label_2 = new QLabel(centralwidget);
        label_2->setObjectName("label_2");
        label_2->setGeometry(QRect(480, 320, 81, 20));
        label_2->setFont(font);
        label_2->setStyleSheet(QString::fromUtf8("color: rgb(0, 0, 0);"));
        label_2->setAlignment(Qt::AlignmentFlag::AlignCenter);
        lineEdit_email = new QLineEdit(centralwidget);
        lineEdit_email->setObjectName("lineEdit_email");
        lineEdit_email->setGeometry(QRect(580, 260, 171, 24));
        lineEdit_email->setStyleSheet(QString::fromUtf8("color: rgb(0, 0, 0);"));
        lineEdit_pass = new QLineEdit(centralwidget);
        lineEdit_pass->setObjectName("lineEdit_pass");
        lineEdit_pass->setGeometry(QRect(580, 320, 171, 24));
        lineEdit_pass->setStyleSheet(QString::fromUtf8("color: rgb(0, 0, 0);"));
        lineEdit_pass->setEchoMode(QLineEdit::EchoMode::Password);
        label_3 = new QLabel(centralwidget);
        label_3->setObjectName("label_3");
        label_3->setGeometry(QRect(460, 130, 391, 41));
        QFont font1;
        font1.setPointSize(25);
        font1.setBold(true);
        label_3->setFont(font1);
        label_3->setStyleSheet(QString::fromUtf8("color: rgb(0, 0, 0);"));
        login_btn = new QPushButton(centralwidget);
        login_btn->setObjectName("login_btn");
        login_btn->setGeometry(QRect(510, 410, 241, 41));
        login_btn->setFont(font);
        login_btn->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background-color: rgb(5, 1, 35);\n"
"    color: white;\n"
"    border: none;\n"
"    padding: 8px;\n"
"    border-radius: 5px;\n"
"}\n"
"\n"
"QPushButton:hover {\n"
"    background-color: #002348;\n"
"}\n"
""));
        signin_btn = new QPushButton(centralwidget);
        signin_btn->setObjectName("signin_btn");
        signin_btn->setGeometry(QRect(510, 490, 241, 41));
        signin_btn->setFont(font);
        signin_btn->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background-color: rgb(5, 1, 35);\n"
"    color: white;\n"
"    border: none;\n"
"    padding: 8px;\n"
"    border-radius: 5px;\n"
"}\n"
"\n"
"QPushButton:hover {\n"
"    background-color: #002348;\n"
"}"));
        label_4 = new QLabel(centralwidget);
        label_4->setObjectName("label_4");
        label_4->setGeometry(QRect(10, -30, 411, 741));
        label_4->setStyleSheet(QString::fromUtf8("background-image: url(:/pictures/build/Desktop_Qt_6_9_0_MinGW_64_bit-Debug/images/background.jpg);\n"
"background-position: center;\n"
""));
        label_6 = new QLabel(centralwidget);
        label_6->setObjectName("label_6");
        label_6->setGeometry(QRect(100, 540, 231, 31));
        QFont font2;
        font2.setPointSize(15);
        label_6->setFont(font2);
        label_6->setStyleSheet(QString::fromUtf8("background-color: rgb(167, 176, 185);color: rgb(0, 0, 0);"));
        label_8 = new QLabel(centralwidget);
        label_8->setObjectName("label_8");
        label_8->setGeometry(QRect(70, 450, 161, 31));
        label_8->setFont(font2);
        label_8->setStyleSheet(QString::fromUtf8("background-color: rgb(167, 176, 185);color: rgb(0, 0, 0);"));
        label_9 = new QLabel(centralwidget);
        label_9->setObjectName("label_9");
        label_9->setGeometry(QRect(100, 580, 221, 21));
        label_9->setFont(font2);
        label_9->setStyleSheet(QString::fromUtf8("background-color: rgb(167, 176, 185);color: rgb(0, 0, 0);"));
        label_7 = new QLabel(centralwidget);
        label_7->setObjectName("label_7");
        label_7->setGeometry(QRect(60, 30, 291, 81));
        label_7->setFont(font1);
        label_7->setStyleSheet(QString::fromUtf8("background-color: rgb(167, 176, 185);color: rgb(0, 0, 0);"));
        label_10 = new QLabel(centralwidget);
        label_10->setObjectName("label_10");
        label_10->setGeometry(QRect(100, 510, 221, 21));
        label_10->setFont(font2);
        label_10->setStyleSheet(QString::fromUtf8("background-color: rgb(167, 176, 185);color: rgb(0, 0, 0);"));
        Mainwindow->setCentralWidget(centralwidget);
        menubar = new QMenuBar(Mainwindow);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 892, 21));
        Mainwindow->setMenuBar(menubar);
        statusbar = new QStatusBar(Mainwindow);
        statusbar->setObjectName("statusbar");
        Mainwindow->setStatusBar(statusbar);

        retranslateUi(Mainwindow);

        QMetaObject::connectSlotsByName(Mainwindow);
    } // setupUi

    void retranslateUi(QMainWindow *Mainwindow)
    {
        Mainwindow->setWindowTitle(QCoreApplication::translate("Mainwindow", "login ", nullptr));
        label->setText(QCoreApplication::translate("Mainwindow", "Email", nullptr));
        label_2->setText(QCoreApplication::translate("Mainwindow", "Password", nullptr));
        lineEdit_email->setPlaceholderText(QCoreApplication::translate("Mainwindow", "enter email", nullptr));
        lineEdit_pass->setPlaceholderText(QCoreApplication::translate("Mainwindow", "enter password", nullptr));
        label_3->setText(QCoreApplication::translate("Mainwindow", "Online Shopping System ", nullptr));
        login_btn->setText(QCoreApplication::translate("Mainwindow", "Login", nullptr));
        signin_btn->setText(QCoreApplication::translate("Mainwindow", "Don't have an account? Sign up", nullptr));
        label_4->setText(QString());
        label_6->setText(QCoreApplication::translate("Mainwindow", "Samin Farid     CT-24154", nullptr));
        label_8->setText(QCoreApplication::translate("Mainwindow", "Developed by:", nullptr));
        label_9->setText(QCoreApplication::translate("Mainwindow", "Bisma Talib      CT-24152", nullptr));
        label_7->setText(QCoreApplication::translate("Mainwindow", " WELCOME  BACK!", nullptr));
        label_10->setText(QCoreApplication::translate("Mainwindow", "Farwa Raza      CT-24156", nullptr));
    } // retranslateUi

};

namespace Ui {
    class Mainwindow: public Ui_Mainwindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
