/********************************************************************************
** Form generated from reading UI file 'shopping_page.ui'
**
** Created by: Qt User Interface Compiler version 6.9.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_SHOPPING_PAGE_H
#define UI_SHOPPING_PAGE_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_login_main
{
public:
    QWidget *centralwidget;
    QHBoxLayout *horizontalLayout;
    QLabel *label;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *login_main)
    {
        if (login_main->objectName().isEmpty())
            login_main->setObjectName("login_main");
        login_main->resize(800, 600);
        QFont font;
        font.setPointSize(20);
        login_main->setFont(font);
        centralwidget = new QWidget(login_main);
        centralwidget->setObjectName("centralwidget");
        horizontalLayout = new QHBoxLayout(centralwidget);
        horizontalLayout->setObjectName("horizontalLayout");
        label = new QLabel(centralwidget);
        label->setObjectName("label");
        label->setAlignment(Qt::AlignmentFlag::AlignCenter);

        horizontalLayout->addWidget(label);

        login_main->setCentralWidget(centralwidget);
        menubar = new QMenuBar(login_main);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 800, 41));
        login_main->setMenuBar(menubar);
        statusbar = new QStatusBar(login_main);
        statusbar->setObjectName("statusbar");
        login_main->setStatusBar(statusbar);

        retranslateUi(login_main);

        QMetaObject::connectSlotsByName(login_main);
    } // setupUi

    void retranslateUi(QMainWindow *login_main)
    {
        login_main->setWindowTitle(QCoreApplication::translate("login_main", "MainWindow", nullptr));
        label->setText(QCoreApplication::translate("login_main", "welcome to software", nullptr));
    } // retranslateUi

};

namespace Ui {
    class login_main: public Ui_login_main {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_SHOPPING_PAGE_H
