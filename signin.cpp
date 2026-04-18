#include "signin.h"
#include "ui_signin.h"
#include <QSqlQuery>
#include <QSqlError>
#include <QMessageBox>


signIn::signIn(QWidget *parent) :
    QMainWindow(parent),
    ui(new Ui::signIn)
{
    ui->setupUi(this);
}

signIn::~signIn()
{
    delete ui;
}

void signIn::on_pushButton_alr_clicked()
{
    hide();

}



void signIn::on_pushButton_signup_clicked()
{
        QString name = ui->lineEdit_Name->text();
        QString email = ui->lineEdit_email->text();
        QString password = ui->lineEdit_pass->text();

        if (name.isEmpty() || email.isEmpty() || password.isEmpty()) {
            QMessageBox::warning(this, "Input Error", "Please fill in all fields.");
            return;
        }

        QSqlQuery checkQuery;
        checkQuery.prepare("SELECT * FROM users WHERE email = :email");
        checkQuery.bindValue(":email", email);

        if (checkQuery.exec() && checkQuery.next()) {
            QMessageBox::warning(this, "Signup Error", "Email is already registered.");
            return;
        }

        QSqlQuery insertQuery;
        insertQuery.prepare("INSERT INTO users (name, email, password) "
                            "VALUES (:name, :email, :password)");
        insertQuery.bindValue(":name", name);
        insertQuery.bindValue(":email", email);
        insertQuery.bindValue(":password", password);

        if (insertQuery.exec()) {
            QMessageBox::information(this, "Signup Successful", "Your account has been created.");

            QSqlQuery getIdQuery;
            getIdQuery.prepare("SELECT user_id FROM users WHERE email = :email");
            getIdQuery.bindValue(":email", email);

            if (getIdQuery.exec() && getIdQuery.next()) {
                int userId = getIdQuery.value(0).toInt();

                login = new login_main(userId);
                login->show();
                this->close();
            } else {
                QMessageBox::warning(this, "Signup Error", "Could not retrieve user ID after signup.");
            }
        }
}

