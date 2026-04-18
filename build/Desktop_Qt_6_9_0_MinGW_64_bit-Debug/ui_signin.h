/********************************************************************************
** Form generated from reading UI file 'signin.ui'
**
** Created by: Qt User Interface Compiler version 6.9.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_SIGNIN_H
#define UI_SIGNIN_H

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

class Ui_signIn
{
public:
    QWidget *centralwidget;
    QLabel *label;
    QLabel *label_3;
    QLineEdit *lineEdit_Name;
    QLineEdit *lineEdit_username;
    QLabel *label_2;
    QLabel *label_4;
    QLineEdit *lineEdit_email;
    QLabel *label_5;
    QLabel *label_6;
    QLineEdit *lineEdit_pass;
    QLineEdit *lineEdit_pass_2;
    QPushButton *pushButton_signup;
    QPushButton *pushButton_alr;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *signIn)
    {
        if (signIn->objectName().isEmpty())
            signIn->setObjectName("signIn");
        signIn->resize(916, 740);
        signIn->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 255, 255);"));
        centralwidget = new QWidget(signIn);
        centralwidget->setObjectName("centralwidget");
        label = new QLabel(centralwidget);
        label->setObjectName("label");
        label->setGeometry(QRect(270, 170, 91, 16));
        QFont font;
        font.setPointSize(13);
        label->setFont(font);
        label->setStyleSheet(QString::fromUtf8("color: rgb(0, 0, 0);"));
        label->setAlignment(Qt::AlignmentFlag::AlignLeading|Qt::AlignmentFlag::AlignLeft|Qt::AlignmentFlag::AlignVCenter);
        label_3 = new QLabel(centralwidget);
        label_3->setObjectName("label_3");
        label_3->setGeometry(QRect(270, 220, 81, 21));
        label_3->setFont(font);
        label_3->setStyleSheet(QString::fromUtf8("color: rgb(0, 0, 0);"));
        label_3->setAlignment(Qt::AlignmentFlag::AlignLeading|Qt::AlignmentFlag::AlignLeft|Qt::AlignmentFlag::AlignVCenter);
        lineEdit_Name = new QLineEdit(centralwidget);
        lineEdit_Name->setObjectName("lineEdit_Name");
        lineEdit_Name->setGeometry(QRect(460, 170, 201, 24));
        lineEdit_Name->setFont(font);
        lineEdit_Name->setStyleSheet(QString::fromUtf8("color: rgb(0, 0, 0);"));
        lineEdit_username = new QLineEdit(centralwidget);
        lineEdit_username->setObjectName("lineEdit_username");
        lineEdit_username->setGeometry(QRect(460, 220, 201, 24));
        lineEdit_username->setFont(font);
        lineEdit_username->setStyleSheet(QString::fromUtf8("color: rgb(0, 0, 0);"));
        label_2 = new QLabel(centralwidget);
        label_2->setObjectName("label_2");
        label_2->setGeometry(QRect(310, 60, 281, 41));
        QFont font1;
        font1.setPointSize(20);
        font1.setBold(true);
        label_2->setFont(font1);
        label_2->setStyleSheet(QString::fromUtf8("color: rgb(0, 0, 127);"));
        label_2->setAlignment(Qt::AlignmentFlag::AlignCenter);
        label_4 = new QLabel(centralwidget);
        label_4->setObjectName("label_4");
        label_4->setGeometry(QRect(270, 270, 71, 16));
        label_4->setFont(font);
        label_4->setStyleSheet(QString::fromUtf8("color: rgb(0, 0, 0);"));
        label_4->setAlignment(Qt::AlignmentFlag::AlignLeading|Qt::AlignmentFlag::AlignLeft|Qt::AlignmentFlag::AlignVCenter);
        lineEdit_email = new QLineEdit(centralwidget);
        lineEdit_email->setObjectName("lineEdit_email");
        lineEdit_email->setGeometry(QRect(460, 270, 201, 24));
        lineEdit_email->setFont(font);
        lineEdit_email->setStyleSheet(QString::fromUtf8("color: rgb(0, 0, 0);"));
        label_5 = new QLabel(centralwidget);
        label_5->setObjectName("label_5");
        label_5->setGeometry(QRect(270, 320, 91, 16));
        label_5->setFont(font);
        label_5->setStyleSheet(QString::fromUtf8("color: rgb(0, 0, 0);"));
        label_5->setAlignment(Qt::AlignmentFlag::AlignLeading|Qt::AlignmentFlag::AlignLeft|Qt::AlignmentFlag::AlignVCenter);
        label_6 = new QLabel(centralwidget);
        label_6->setObjectName("label_6");
        label_6->setGeometry(QRect(270, 370, 161, 20));
        label_6->setFont(font);
        label_6->setStyleSheet(QString::fromUtf8("color: rgb(0, 0, 0);"));
        label_6->setAlignment(Qt::AlignmentFlag::AlignLeading|Qt::AlignmentFlag::AlignLeft|Qt::AlignmentFlag::AlignVCenter);
        lineEdit_pass = new QLineEdit(centralwidget);
        lineEdit_pass->setObjectName("lineEdit_pass");
        lineEdit_pass->setGeometry(QRect(460, 320, 201, 24));
        lineEdit_pass->setFont(font);
        lineEdit_pass->setStyleSheet(QString::fromUtf8("color: rgb(0, 0, 0);"));
        lineEdit_pass->setEchoMode(QLineEdit::EchoMode::Password);
        lineEdit_pass_2 = new QLineEdit(centralwidget);
        lineEdit_pass_2->setObjectName("lineEdit_pass_2");
        lineEdit_pass_2->setGeometry(QRect(460, 370, 201, 24));
        lineEdit_pass_2->setFont(font);
        lineEdit_pass_2->setStyleSheet(QString::fromUtf8("color: rgb(0, 0, 0);"));
        lineEdit_pass_2->setEchoMode(QLineEdit::EchoMode::Password);
        pushButton_signup = new QPushButton(centralwidget);
        pushButton_signup->setObjectName("pushButton_signup");
        pushButton_signup->setGeometry(QRect(350, 450, 141, 41));
        QFont font2;
        font2.setPointSize(12);
        pushButton_signup->setFont(font2);
        pushButton_signup->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background-color: rgb(5, 1, 35);\n"
"    color: white;\n"
"    border: none;\n"
"    padding: 8px;\n"
"    border-radius: 5px;\n"
"}\n"
"\n"
"QPushButton:hover {\n"
"    background-color: #1b2d7a;\n"
"}"));
        pushButton_alr = new QPushButton(centralwidget);
        pushButton_alr->setObjectName("pushButton_alr");
        pushButton_alr->setGeometry(QRect(290, 500, 281, 41));
        pushButton_alr->setFont(font2);
        pushButton_alr->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background-color: rgb(5, 1, 35);\n"
"    color: white;\n"
"    border: none;\n"
"    padding: 8px;\n"
"    border-radius: 5px;\n"
"}\n"
"\n"
"QPushButton:hover {\n"
"    background-color: #1b2d7a;\n"
"}"));
        signIn->setCentralWidget(centralwidget);
        menubar = new QMenuBar(signIn);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 916, 21));
        signIn->setMenuBar(menubar);
        statusbar = new QStatusBar(signIn);
        statusbar->setObjectName("statusbar");
        signIn->setStatusBar(statusbar);

        retranslateUi(signIn);

        QMetaObject::connectSlotsByName(signIn);
    } // setupUi

    void retranslateUi(QMainWindow *signIn)
    {
        signIn->setWindowTitle(QCoreApplication::translate("signIn", "MainWindow", nullptr));
        label->setText(QCoreApplication::translate("signIn", "Full name ", nullptr));
        label_3->setText(QCoreApplication::translate("signIn", "username", nullptr));
        lineEdit_Name->setText(QString());
        lineEdit_Name->setPlaceholderText(QCoreApplication::translate("signIn", "Enter your full name", nullptr));
        lineEdit_username->setPlaceholderText(QCoreApplication::translate("signIn", "Enter a unique Username", nullptr));
        label_2->setText(QCoreApplication::translate("signIn", "Create An Account", nullptr));
        label_4->setText(QCoreApplication::translate("signIn", "Email", nullptr));
        lineEdit_email->setPlaceholderText(QCoreApplication::translate("signIn", "Email Address", nullptr));
        label_5->setText(QCoreApplication::translate("signIn", "password", nullptr));
        label_6->setText(QCoreApplication::translate("signIn", "Confirm Password", nullptr));
        lineEdit_pass->setPlaceholderText(QCoreApplication::translate("signIn", "Create a password", nullptr));
        lineEdit_pass_2->setPlaceholderText(QCoreApplication::translate("signIn", "Re-Enter your password ", nullptr));
        pushButton_signup->setText(QCoreApplication::translate("signIn", "Sign Up", nullptr));
        pushButton_alr->setText(QCoreApplication::translate("signIn", "Already have an account? Sign in", nullptr));
    } // retranslateUi

};

namespace Ui {
    class signIn: public Ui_signIn {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_SIGNIN_H
