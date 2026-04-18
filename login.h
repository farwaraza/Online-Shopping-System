#ifndef LOGIN_H
#define LOGIN_H

#include <QMainWindow>

namespace Ui {
class login_main;
}

class login_main : public QMainWindow
{
    Q_OBJECT

public:
    explicit login_main(int userId, QWidget *parent = nullptr);
    ~login_main();


private slots:
    void on_pushButton_14_clicked();

private:
    Ui::login_main *ui;

    void addToCart(int productId, int userId);
    void loadCartItems();
    int userId;    // This will store the actual logged-in user's ID
    void removeSelectedItemFromCart();


};

#endif // LOGIN_H
