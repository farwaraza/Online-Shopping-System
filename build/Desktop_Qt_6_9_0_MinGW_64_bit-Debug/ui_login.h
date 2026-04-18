/********************************************************************************
** Form generated from reading UI file 'login.ui'
**
** Created by: Qt User Interface Compiler version 6.9.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_LOGIN_H
#define UI_LOGIN_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QFrame>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QListWidget>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QStackedWidget>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_login_main
{
public:
    QWidget *centralwidget;
    QStackedWidget *stackedWidget;
    QWidget *page_5;
    QPushButton *pushButton_12;
    QFrame *frame6;
    QLabel *label_product6;
    QLabel *label_35;
    QFrame *frame3_2;
    QLabel *label_product4;
    QLabel *label_37;
    QPushButton *pushButton_15;
    QPushButton *pushButton_13;
    QLabel *label_9;
    QPushButton *pushButton_25;
    QFrame *frame5;
    QLabel *label_product5;
    QLabel *label_41;
    QFrame *frame3;
    QLabel *label_product3;
    QLabel *label_43;
    QPushButton *pushButton_21;
    QLabel *label_10;
    QPushButton *pushButton_16;
    QFrame *frame2;
    QLabel *label_product2;
    QLabel *label_45;
    QPushButton *pushButton_viewCart;
    QFrame *fram1;
    QLabel *label_product1;
    QLabel *label_39;
    QWidget *page_7;
    QLabel *label_48;
    QListWidget *listWidget;
    QLabel *label_49;
    QLabel *label_totalPrice;
    QPushButton *pushButton_back;
    QPushButton *pushButton_placeOrder;
    QPushButton *pushButton_removeItem;
    QWidget *page_6;
    QLabel *label_47;
    QPushButton *pushButton_14;
    QLabel *label_totalPrice_2;
    QLabel *label_50;
    QLabel *label_51;
    QLineEdit *lineEdit_cardnum;
    QPushButton *pushButton_back_to_cart;
    QLabel *label;
    QLineEdit *lineEdit_add;
    QMenuBar *menubar;

    void setupUi(QMainWindow *login_main)
    {
        if (login_main->objectName().isEmpty())
            login_main->setObjectName("login_main");
        login_main->resize(1169, 727);
        QFont font;
        font.setPointSize(1);
        login_main->setFont(font);
        login_main->setStyleSheet(QString::fromUtf8(""));
        centralwidget = new QWidget(login_main);
        centralwidget->setObjectName("centralwidget");
        stackedWidget = new QStackedWidget(centralwidget);
        stackedWidget->setObjectName("stackedWidget");
        stackedWidget->setGeometry(QRect(-30, -10, 1201, 711));
        QFont font1;
        font1.setPointSize(10);
        font1.setBold(true);
        stackedWidget->setFont(font1);
        stackedWidget->setStyleSheet(QString::fromUtf8("background-color: rgb(240, 245, 255);"));
        page_5 = new QWidget();
        page_5->setObjectName("page_5");
        pushButton_12 = new QPushButton(page_5);
        pushButton_12->setObjectName("pushButton_12");
        pushButton_12->setGeometry(QRect(450, 340, 311, 31));
        pushButton_12->setFont(font1);
        pushButton_12->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background-color: rgb(5, 1, 35);\n"
"    color: white;\n"
"    border: none;\n"
"    padding: 8px;\n"
"    border-radius: 5px;\n"
"}\n"
"\n"
"QPushButton:hover {\n"
"    background-color: #1b2d7a;\n"
"}\n"
""));
        frame6 = new QFrame(page_5);
        frame6->setObjectName("frame6");
        frame6->setGeometry(QRect(790, 390, 311, 181));
        frame6->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 255, 255);"));
        frame6->setFrameShape(QFrame::Shape::Box);
        frame6->setFrameShadow(QFrame::Shadow::Raised);
        label_product6 = new QLabel(frame6);
        label_product6->setObjectName("label_product6");
        label_product6->setGeometry(QRect(0, 0, 311, 181));
        label_product6->setStyleSheet(QString::fromUtf8("image: url(:/pictures/build/Desktop_Qt_6_9_0_MinGW_64_bit-Debug/images/item6.jpg);"));
        label_product6->setScaledContents(true);
        label_35 = new QLabel(frame6);
        label_35->setObjectName("label_35");
        label_35->setGeometry(QRect(240, 160, 71, 16));
        QFont font2;
        font2.setPointSize(10);
        label_35->setFont(font2);
        label_35->setStyleSheet(QString::fromUtf8("color: rgb(0, 0, 0);"));
        frame3_2 = new QFrame(page_5);
        frame3_2->setObjectName("frame3_2");
        frame3_2->setGeometry(QRect(110, 390, 311, 181));
        frame3_2->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 255, 255);"));
        frame3_2->setFrameShape(QFrame::Shape::Box);
        frame3_2->setFrameShadow(QFrame::Shadow::Raised);
        label_product4 = new QLabel(frame3_2);
        label_product4->setObjectName("label_product4");
        label_product4->setGeometry(QRect(0, 0, 311, 181));
        label_product4->setStyleSheet(QString::fromUtf8(" \n"
"image: url(:/pictures/build/Desktop_Qt_6_9_0_MinGW_64_bit-Debug/images/sonyheaphones.jpeg);"));
        label_product4->setScaledContents(true);
        label_37 = new QLabel(frame3_2);
        label_37->setObjectName("label_37");
        label_37->setGeometry(QRect(250, 160, 71, 16));
        label_37->setFont(font2);
        label_37->setStyleSheet(QString::fromUtf8("color: rgb(0, 0, 0);"));
        pushButton_15 = new QPushButton(page_5);
        pushButton_15->setObjectName("pushButton_15");
        pushButton_15->setGeometry(QRect(450, 570, 311, 31));
        pushButton_15->setFont(font1);
        pushButton_15->setStyleSheet(QString::fromUtf8("QPushButton {\n"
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
        pushButton_13 = new QPushButton(page_5);
        pushButton_13->setObjectName("pushButton_13");
        pushButton_13->setGeometry(QRect(790, 340, 311, 31));
        pushButton_13->setFont(font1);
        pushButton_13->setStyleSheet(QString::fromUtf8("QPushButton {\n"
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
        label_9 = new QLabel(page_5);
        label_9->setObjectName("label_9");
        label_9->setGeometry(QRect(370, 30, 471, 41));
        QFont font3;
        font3.setPointSize(20);
        font3.setBold(true);
        label_9->setFont(font3);
        label_9->setStyleSheet(QString::fromUtf8("color: rgb(0, 0, 127);"));
        pushButton_25 = new QPushButton(page_5);
        pushButton_25->setObjectName("pushButton_25");
        pushButton_25->setGeometry(QRect(110, 570, 311, 31));
        pushButton_25->setFont(font1);
        pushButton_25->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background-color: rgb(5, 1, 35);\n"
"    color: white;\n"
"    border: none;\n"
"    padding: 8px;\n"
"    border-radius: 5px;\n"
"}\n"
"\n"
"QPushButton:hover {\n"
"    background-color: #1b2d7a;\n"
"}\n"
""));
        frame5 = new QFrame(page_5);
        frame5->setObjectName("frame5");
        frame5->setGeometry(QRect(450, 390, 311, 181));
        frame5->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 255, 255);"));
        frame5->setFrameShape(QFrame::Shape::Box);
        frame5->setFrameShadow(QFrame::Shadow::Raised);
        label_product5 = new QLabel(frame5);
        label_product5->setObjectName("label_product5");
        label_product5->setGeometry(QRect(0, 0, 311, 181));
        label_product5->setStyleSheet(QString::fromUtf8("image: url(:/pictures/build/Desktop_Qt_6_9_0_MinGW_64_bit-Debug/images/item5.jpg);"));
        label_product5->setScaledContents(true);
        label_41 = new QLabel(frame5);
        label_41->setObjectName("label_41");
        label_41->setGeometry(QRect(250, 160, 71, 16));
        label_41->setFont(font2);
        label_41->setStyleSheet(QString::fromUtf8("color: rgb(0, 0, 0);"));
        frame3 = new QFrame(page_5);
        frame3->setObjectName("frame3");
        frame3->setGeometry(QRect(790, 160, 311, 181));
        frame3->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 255, 255);"));
        frame3->setFrameShape(QFrame::Shape::Box);
        frame3->setFrameShadow(QFrame::Shadow::Raised);
        label_product3 = new QLabel(frame3);
        label_product3->setObjectName("label_product3");
        label_product3->setGeometry(QRect(0, 0, 311, 181));
        label_product3->setStyleSheet(QString::fromUtf8("image: url(:/pictures/build/Desktop_Qt_6_9_0_MinGW_64_bit-Debug/images/samsungwatch.jpeg);"));
        label_product3->setScaledContents(true);
        label_43 = new QLabel(frame3);
        label_43->setObjectName("label_43");
        label_43->setGeometry(QRect(250, 160, 71, 16));
        label_43->setFont(font2);
        label_43->setStyleSheet(QString::fromUtf8("color: rgb(0, 0, 0);"));
        pushButton_21 = new QPushButton(page_5);
        pushButton_21->setObjectName("pushButton_21");
        pushButton_21->setGeometry(QRect(110, 340, 311, 31));
        pushButton_21->setFont(font1);
        pushButton_21->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background-color: rgb(5, 1, 35);\n"
"    color: white;\n"
"    border: none;\n"
"    padding: 8px;\n"
"    border-radius: 5px;\n"
"}\n"
"\n"
"QPushButton:hover {\n"
"    background-color: #1b2d7a;\n"
"}\n"
"\n"
""));
        label_10 = new QLabel(page_5);
        label_10->setObjectName("label_10");
        label_10->setGeometry(QRect(110, 120, 181, 21));
        QFont font4;
        font4.setPointSize(15);
        font4.setBold(true);
        label_10->setFont(font4);
        label_10->setStyleSheet(QString::fromUtf8("color: rgb(0, 0, 127);"));
        pushButton_16 = new QPushButton(page_5);
        pushButton_16->setObjectName("pushButton_16");
        pushButton_16->setGeometry(QRect(790, 570, 311, 31));
        pushButton_16->setFont(font1);
        pushButton_16->setStyleSheet(QString::fromUtf8("QPushButton {\n"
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
        frame2 = new QFrame(page_5);
        frame2->setObjectName("frame2");
        frame2->setGeometry(QRect(450, 160, 311, 181));
        frame2->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 255, 255);"));
        frame2->setFrameShape(QFrame::Shape::Box);
        frame2->setFrameShadow(QFrame::Shadow::Raised);
        label_product2 = new QLabel(frame2);
        label_product2->setObjectName("label_product2");
        label_product2->setGeometry(QRect(0, -10, 311, 181));
        label_product2->setStyleSheet(QString::fromUtf8("image: url(:/pictures/build/Desktop_Qt_6_9_0_MinGW_64_bit-Debug/images/item2.jpg);\n"
"image: url(:/pictures/build/Desktop_Qt_6_9_0_MinGW_64_bit-Debug/images/applewatch.jpeg);"));
        label_product2->setScaledContents(true);
        label_45 = new QLabel(frame2);
        label_45->setObjectName("label_45");
        label_45->setGeometry(QRect(250, 160, 71, 16));
        label_45->setFont(font2);
        label_45->setStyleSheet(QString::fromUtf8("color: rgb(0, 0, 0);"));
        pushButton_viewCart = new QPushButton(page_5);
        pushButton_viewCart->setObjectName("pushButton_viewCart");
        pushButton_viewCart->setGeometry(QRect(960, 630, 131, 41));
        QFont font5;
        font5.setPointSize(13);
        pushButton_viewCart->setFont(font5);
        pushButton_viewCart->setStyleSheet(QString::fromUtf8("QPushButton {\n"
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
        fram1 = new QFrame(page_5);
        fram1->setObjectName("fram1");
        fram1->setGeometry(QRect(110, 160, 311, 181));
        fram1->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 255, 255);"));
        fram1->setFrameShape(QFrame::Shape::Box);
        fram1->setFrameShadow(QFrame::Shadow::Raised);
        label_product1 = new QLabel(fram1);
        label_product1->setObjectName("label_product1");
        label_product1->setGeometry(QRect(0, 0, 311, 181));
        label_product1->setStyleSheet(QString::fromUtf8("image: url(:/build/Desktop_Qt_6_9_0_MinGW_64_bit-Debug/images/Apple-iPhone-16-Pro-Black-Titanium.webp);\n"
"image: url(:/pictures/build/Desktop_Qt_6_9_0_MinGW_64_bit-Debug/images/item1.0.jpg);"));
        label_product1->setScaledContents(true);
        label_39 = new QLabel(fram1);
        label_39->setObjectName("label_39");
        label_39->setGeometry(QRect(250, 160, 71, 16));
        label_39->setFont(font2);
        label_39->setStyleSheet(QString::fromUtf8("color: rgb(0, 0, 0);"));
        stackedWidget->addWidget(page_5);
        page_7 = new QWidget();
        page_7->setObjectName("page_7");
        label_48 = new QLabel(page_7);
        label_48->setObjectName("label_48");
        label_48->setGeometry(QRect(490, 50, 201, 41));
        label_48->setFont(font3);
        label_48->setStyleSheet(QString::fromUtf8("color: rgb(0, 0, 127);"));
        listWidget = new QListWidget(page_7);
        listWidget->setObjectName("listWidget");
        listWidget->setGeometry(QRect(390, 160, 411, 271));
        QFont font6;
        font6.setPointSize(15);
        listWidget->setFont(font6);
        listWidget->setStyleSheet(QString::fromUtf8("color: rgb(0, 0, 127);"));
        label_49 = new QLabel(page_7);
        label_49->setObjectName("label_49");
        label_49->setGeometry(QRect(440, 470, 91, 31));
        QFont font7;
        font7.setPointSize(18);
        font7.setBold(true);
        label_49->setFont(font7);
        label_49->setStyleSheet(QString::fromUtf8("color: rgb(0, 0, 127);"));
        label_totalPrice = new QLabel(page_7);
        label_totalPrice->setObjectName("label_totalPrice");
        label_totalPrice->setGeometry(QRect(520, 470, 171, 31));
        QFont font8;
        font8.setPointSize(18);
        label_totalPrice->setFont(font8);
        label_totalPrice->setStyleSheet(QString::fromUtf8("color: rgb(0, 0, 127);"));
        pushButton_back = new QPushButton(page_7);
        pushButton_back->setObjectName("pushButton_back");
        pushButton_back->setGeometry(QRect(120, 70, 111, 31));
        pushButton_back->setFont(font2);
        pushButton_back->setStyleSheet(QString::fromUtf8("QPushButton {\n"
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
        pushButton_placeOrder = new QPushButton(page_7);
        pushButton_placeOrder->setObjectName("pushButton_placeOrder");
        pushButton_placeOrder->setGeometry(QRect(760, 550, 111, 31));
        pushButton_placeOrder->setFont(font2);
        pushButton_placeOrder->setStyleSheet(QString::fromUtf8("QPushButton {\n"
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
        pushButton_removeItem = new QPushButton(page_7);
        pushButton_removeItem->setObjectName("pushButton_removeItem");
        pushButton_removeItem->setGeometry(QRect(380, 550, 131, 31));
        pushButton_removeItem->setFont(font2);
        pushButton_removeItem->setStyleSheet(QString::fromUtf8("QPushButton {\n"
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
        stackedWidget->addWidget(page_7);
        page_6 = new QWidget();
        page_6->setObjectName("page_6");
        label_47 = new QLabel(page_6);
        label_47->setObjectName("label_47");
        label_47->setGeometry(QRect(520, 50, 201, 41));
        label_47->setFont(font3);
        label_47->setStyleSheet(QString::fromUtf8("color: rgb(0, 0, 127);"));
        pushButton_14 = new QPushButton(page_6);
        pushButton_14->setObjectName("pushButton_14");
        pushButton_14->setGeometry(QRect(740, 530, 101, 31));
        pushButton_14->setFont(font2);
        pushButton_14->setStyleSheet(QString::fromUtf8("QPushButton {\n"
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
        label_totalPrice_2 = new QLabel(page_6);
        label_totalPrice_2->setObjectName("label_totalPrice_2");
        label_totalPrice_2->setGeometry(QRect(580, 160, 171, 51));
        label_totalPrice_2->setFont(font6);
        label_totalPrice_2->setStyleSheet(QString::fromUtf8("color: rgb(0, 0, 127);"));
        label_50 = new QLabel(page_6);
        label_50->setObjectName("label_50");
        label_50->setGeometry(QRect(420, 170, 91, 31));
        label_50->setFont(font7);
        label_50->setStyleSheet(QString::fromUtf8("color: rgb(0, 0, 127);"));
        label_51 = new QLabel(page_6);
        label_51->setObjectName("label_51");
        label_51->setGeometry(QRect(360, 290, 151, 31));
        label_51->setFont(font4);
        label_51->setStyleSheet(QString::fromUtf8("color: rgb(0, 0, 127);"));
        lineEdit_cardnum = new QLineEdit(page_6);
        lineEdit_cardnum->setObjectName("lineEdit_cardnum");
        lineEdit_cardnum->setGeometry(QRect(560, 290, 221, 24));
        QFont font9;
        font9.setPointSize(12);
        lineEdit_cardnum->setFont(font9);
        lineEdit_cardnum->setStyleSheet(QString::fromUtf8("color: rgb(0, 0, 127);"));
        pushButton_back_to_cart = new QPushButton(page_6);
        pushButton_back_to_cart->setObjectName("pushButton_back_to_cart");
        pushButton_back_to_cart->setGeometry(QRect(370, 530, 101, 31));
        pushButton_back_to_cart->setFont(font2);
        pushButton_back_to_cart->setStyleSheet(QString::fromUtf8("QPushButton {\n"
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
        label = new QLabel(page_6);
        label->setObjectName("label");
        label->setGeometry(QRect(400, 350, 91, 21));
        label->setFont(font4);
        label->setStyleSheet(QString::fromUtf8("color: rgb(0, 0, 127);"));
        lineEdit_add = new QLineEdit(page_6);
        lineEdit_add->setObjectName("lineEdit_add");
        lineEdit_add->setGeometry(QRect(560, 350, 221, 24));
        lineEdit_add->setFont(font9);
        lineEdit_add->setStyleSheet(QString::fromUtf8("color: rgb(0, 0, 127);"));
        stackedWidget->addWidget(page_6);
        lineEdit_add->raise();
        label_47->raise();
        pushButton_14->raise();
        label_totalPrice_2->raise();
        label_50->raise();
        label_51->raise();
        lineEdit_cardnum->raise();
        pushButton_back_to_cart->raise();
        label->raise();
        login_main->setCentralWidget(centralwidget);
        menubar = new QMenuBar(login_main);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 1169, 6));
        login_main->setMenuBar(menubar);

        retranslateUi(login_main);

        stackedWidget->setCurrentIndex(0);


        QMetaObject::connectSlotsByName(login_main);
    } // setupUi

    void retranslateUi(QMainWindow *login_main)
    {
        login_main->setWindowTitle(QCoreApplication::translate("login_main", "MainWindow", nullptr));
        pushButton_12->setText(QCoreApplication::translate("login_main", "Add To Cart", nullptr));
        label_product6->setText(QString());
        label_35->setText(QCoreApplication::translate("login_main", "$699.00", nullptr));
        label_product4->setText(QString());
        label_37->setText(QCoreApplication::translate("login_main", "$379.99", nullptr));
        pushButton_15->setText(QCoreApplication::translate("login_main", "Add To Cart", nullptr));
        pushButton_13->setText(QCoreApplication::translate("login_main", "Add To Cart", nullptr));
        label_9->setText(QCoreApplication::translate("login_main", "Welcome To Our Shopping System!", nullptr));
        pushButton_25->setText(QCoreApplication::translate("login_main", "Add To Cart", nullptr));
        label_product5->setText(QString());
        label_41->setText(QCoreApplication::translate("login_main", "$249.00", nullptr));
        label_product3->setText(QString());
        label_43->setText(QCoreApplication::translate("login_main", "$349.00", nullptr));
        pushButton_21->setText(QCoreApplication::translate("login_main", "Add To Cart", nullptr));
        label_10->setText(QCoreApplication::translate("login_main", "Products:", nullptr));
        pushButton_16->setText(QCoreApplication::translate("login_main", "Add To Cart", nullptr));
        label_product2->setText(QString());
        label_45->setText(QCoreApplication::translate("login_main", "$399.00", nullptr));
        pushButton_viewCart->setText(QCoreApplication::translate("login_main", "View Cart", nullptr));
        label_product1->setText(QString());
        label_39->setText(QCoreApplication::translate("login_main", "$1199.00", nullptr));
        label_48->setText(QCoreApplication::translate("login_main", "Items in Cart", nullptr));
        label_49->setText(QCoreApplication::translate("login_main", "Total:", nullptr));
        label_totalPrice->setText(QCoreApplication::translate("login_main", "TextLabel", nullptr));
        pushButton_back->setText(QCoreApplication::translate("login_main", "back", nullptr));
        pushButton_placeOrder->setText(QCoreApplication::translate("login_main", "Order", nullptr));
        pushButton_removeItem->setText(QCoreApplication::translate("login_main", "Remove from cart", nullptr));
        label_47->setText(QCoreApplication::translate("login_main", "Payment ", nullptr));
        pushButton_14->setText(QCoreApplication::translate("login_main", "Confirm", nullptr));
        label_totalPrice_2->setText(QCoreApplication::translate("login_main", "TextLabel", nullptr));
        label_50->setText(QCoreApplication::translate("login_main", "Total:", nullptr));
        label_51->setText(QCoreApplication::translate("login_main", "Card Number:", nullptr));
        lineEdit_cardnum->setPlaceholderText(QCoreApplication::translate("login_main", "Enter card number", nullptr));
        pushButton_back_to_cart->setText(QCoreApplication::translate("login_main", "back", nullptr));
        label->setText(QCoreApplication::translate("login_main", "Address", nullptr));
        lineEdit_add->setPlaceholderText(QCoreApplication::translate("login_main", "Enter your address", nullptr));
    } // retranslateUi

};

namespace Ui {
    class login_main: public Ui_login_main {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_LOGIN_H
