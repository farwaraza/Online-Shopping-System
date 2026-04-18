#ifndef SIGNIN_H
#define SIGNIN_H

#include <QMainWindow>

#include<login.h>

namespace Ui {
class signIn;
}

class signIn : public QMainWindow
{
    Q_OBJECT

public:
    explicit signIn(QWidget *parent = nullptr);
    ~signIn();

private slots:


    void on_pushButton_alr_clicked();

    void on_pushButton_signup_clicked();

private:
    Ui::signIn *ui;
    login_main *login;

};

#endif // SIGNIN_H
