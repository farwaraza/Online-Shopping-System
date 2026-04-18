#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include<QtSql>
#include <QtCore>

#include <login.h>
#include <signin.h>

QT_BEGIN_NAMESPACE
namespace Ui {
class Mainwindow;
}
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

private slots:
    void on_login_btn_clicked();

    void on_signin_btn_clicked();

private:
    Ui::Mainwindow *ui;
    login_main *login_success;
    signIn *signup;
};
#endif // MAINWINDOW_H
