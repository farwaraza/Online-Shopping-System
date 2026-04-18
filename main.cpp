#include "mainwindow.h"
#include <QSqlDatabase>
#include <QSqlError>
#include <QDebug>

#include <QApplication>

int main(int argc, char *argv[])
{
    QApplication a(argc, argv);
    QSqlDatabase db = QSqlDatabase::addDatabase("QMYSQL");
    db.setHostName("localhost");
    db.setPort(3307);
    db.setDatabaseName("mydb");
    db.setUserName("root");
    db.setPassword("farwa12345");

    if (!db.open()) {
        qDebug() << "Database connection failed:" << db.lastError().text();
    } else {
        qDebug() << "Connected to MySQL database!";
    }
    a.setStyleSheet(R"(
        QMessageBox {
            background-color: white;
        }
        QMessageBox QLabel {
            color: black;
            font-size: 12pt;
        }
        QMessageBox QPushButton {
            color: black;
            padding: 5px 10px;
        }
    )");

    MainWindow w;
    w.show();
    return a.exec();
}

