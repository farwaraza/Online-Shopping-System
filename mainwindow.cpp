#include "mainwindow.h"
#include "ui_mainwindow.h"
#include <QString>
#include <QMessageBox>
#include "login.h"


MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::Mainwindow)
{
    ui->setupUi(this);

}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::on_login_btn_clicked()
{

    QString email = ui->lineEdit_email->text();
    QString password = ui->lineEdit_pass->text();

    if (email.isEmpty() || password.isEmpty()) {
        QMessageBox msgBox(this);
        msgBox.setIcon(QMessageBox::Warning);
        msgBox.setWindowTitle("Input Error");
        msgBox.setText("Please enter both email and password.");
        msgBox.exec();

        return;
    }

    QSqlQuery query;
    query.prepare("SELECT user_id, password FROM users WHERE email = :email");
    query.bindValue(":email", email);

    if (query.exec()) {
        if (query.next()) {
            int userId = query.value(0).toInt();
            QString storedPassword = query.value(1).toString();
            if (password == storedPassword) {

                login_success = new login_main(userId);
                login_success->show();


                this->close();
            } else {
                QMessageBox msgBox(this);
                msgBox.setIcon(QMessageBox::Warning);
                msgBox.setWindowTitle("Login Failed");
                msgBox.setText("Incorrect email or password.");
                msgBox.exec();
            }
        }
    } else {
        QMessageBox::critical(this, "Database Error", "Failed to execute query: " + query.lastError().text());
    }
}


void MainWindow::on_signin_btn_clicked()
{
    signup = new signIn(this);
    signup->show();
}

