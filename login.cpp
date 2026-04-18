#include "login.h"
#include "ui_login.h"
#include <QSqlQuery>
#include <QMessageBox>
#include <QSqlError>

login_main::login_main(int userId, QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::login_main)
    , userId(userId)
{
    ui->setupUi(this);

    connect(ui->pushButton_12, &QPushButton::clicked, this, [=]() {
        addToCart(1, userId);
    });
    connect(ui->pushButton_13, &QPushButton::clicked, this, [=]() {
        addToCart(2, userId);
    });
    connect(ui->pushButton_25, &QPushButton::clicked, this, [=]() {
        addToCart(3, userId);
    });
    connect(ui->pushButton_15, &QPushButton::clicked, this, [=]() {
        addToCart(4, userId);
    });
    connect(ui->pushButton_21, &QPushButton::clicked, this, [=]() {
        addToCart(5, userId);
    });
    connect(ui->pushButton_16, &QPushButton::clicked, this, [=]() {
        addToCart(6, userId);
    });;

    connect(ui->pushButton_viewCart, &QPushButton::clicked, this, [=]() {
        ui->stackedWidget->setCurrentIndex(1);  // Go to Cart Page (index 1)
        loadCartItems();  // Load cart items dynamically (we'll define loadCartItems next)
    });

    // Back to Shopping Page from Cart
    connect(ui->pushButton_back, &QPushButton::clicked, this, [=]() {
        ui->stackedWidget->setCurrentIndex(0);  // go back to Shopping Page (index 0)
    });

    // Proceed to Payment Page
    connect(ui->pushButton_placeOrder, &QPushButton::clicked, this, [=]() {
        ui->stackedWidget->setCurrentIndex(2);  // go to Payment Page (index 2)
    });

    // Back from Payment Page
    connect(ui->pushButton_back_to_cart, &QPushButton::clicked, this, [=]() {
        ui->stackedWidget->setCurrentIndex(1);  // go back to Cart Page (index 1)
    });

    connect(ui->pushButton_removeItem, &QPushButton::clicked, this, [=]() {
        removeSelectedItemFromCart();
    });

}

login_main::~login_main()
{
    delete ui;
}


void login_main::addToCart(int productId, int userId) {
    QSqlQuery query;
    query.prepare("SELECT * FROM cart WHERE user_id = :user_id AND product_id = :product_id");
    query.bindValue(":user_id", this->userId);
    query.bindValue(":product_id", productId);

    if (query.exec() && query.next()) {
        QSqlQuery updateQuery;
        updateQuery.prepare("UPDATE cart SET quantity = quantity + 1 WHERE user_id = :user_id AND product_id = :product_id");
        updateQuery.bindValue(":user_id", userId);
        updateQuery.bindValue(":product_id", productId);
        updateQuery.exec();
    } else {
        QSqlQuery insertQuery;
        insertQuery.prepare("INSERT INTO cart (user_id, product_id, quantity) VALUES (:user_id, :product_id, 1)");
        insertQuery.bindValue(":user_id", userId);
        insertQuery.bindValue(":product_id", productId);
        insertQuery.exec();
    }

    QMessageBox::information(this, "Cart Updated", "Item added to cart!");
}

void login_main::loadCartItems() {
    QSqlQuery query;
    query.prepare("SELECT p.name, c.quantity, p.price "
                  "FROM cart c "
                  "JOIN products p ON c.product_id = p.product_id "
                  "WHERE c.user_id = :user_id");
    query.bindValue(":user_id", this->userId);

    if (!query.exec()) {
        QMessageBox::critical(this, "Error", "Failed to load cart items: " + query.lastError().text());
        qDebug() << "SQL Error: " << query.lastError().text();  // Print the error to console for debugging
        return;
    }

    double totalPrice = 0;
    ui->listWidget->clear();  // Clear the existing list before populating

    while (query.next()) {
        QString productName = query.value(0).toString();  // Use "name" instead of "product_name"
        int quantity = query.value(1).toInt();
        double price = query.value(2).toDouble();

        // Add item to the cart list widget
        QString itemText = QString("%1 (x%2) - $%3").arg(productName).arg(quantity).arg(price * quantity);
        ui->listWidget->addItem(itemText);

        // Update the total price
        totalPrice += price * quantity;
    }

    ui->label_totalPrice->setText(QString("$%1").arg(totalPrice));  // Update total price label

    connect(ui->pushButton_placeOrder, &QPushButton::clicked, this, [=]() {
        ui->stackedWidget->setCurrentIndex(2);  // Go to Payment Page (index 2)

        // Set the total price in label_totalPrice_2 on the payment page
        ui->label_totalPrice_2->setText(QString("Total: $%1").arg(totalPrice));
    });

}


void login_main::removeSelectedItemFromCart() {
    QListWidgetItem* selectedItem = ui->listWidget->currentItem();

    if (!selectedItem) {
        QMessageBox::warning(this, "No Selection", "Please select an item to remove.");
        return;
    }

    // Parse product name from item text
    QString itemText = selectedItem->text();
    QString productName = itemText.section(" (", 0, 0);  // Extract text before " (xN)"

    // Find product_id from product name
    QSqlQuery productQuery;
    productQuery.prepare("SELECT product_id FROM products WHERE name = :name");
    productQuery.bindValue(":name", productName);

    if (!productQuery.exec() || !productQuery.next()) {
        QMessageBox::critical(this, "Error", "Failed to identify the product to remove.");
        return;
    }

    int productId = productQuery.value(0).toInt();

    // delete from carttable
    QSqlQuery deleteQuery;
    deleteQuery.prepare("DELETE FROM cart WHERE user_id = :user_id AND product_id = :product_id");
    deleteQuery.bindValue(":user_id", this->userId);
    deleteQuery.bindValue(":product_id", productId);

    if (deleteQuery.exec()) {
        QMessageBox::information(this, "Item Removed", "Item successfully removed from cart.");
        loadCartItems();  // Refresh the cart
    } else {
        QMessageBox::critical(this, "Error", "Failed to remove item: " + deleteQuery.lastError().text());
    }
}


void login_main::on_pushButton_14_clicked()
{
    QString newAddress = ui->lineEdit_add->text();

    // checked if the address field is Empty
    if (newAddress.isEmpty()) {
        QMessageBox::warning(this, "Input Error", "Please enter a valid address.");
        return;
    }

    // create a sqlQuery to update the address in the database
    QSqlQuery updateQuery;
    updateQuery.prepare("UPDATE users SET address = :address WHERE user_id = :user_id");

    // bind the address and user ID to the query
    updateQuery.bindValue(":address", newAddress);
    updateQuery.bindValue(":user_id",this->userId);  // replace with actual logged in user ID

    // execute the query and check if it was successful
    if (updateQuery.exec()) {
        QMessageBox::information(this, "Success", "Order placed!");
    } else {
        QMessageBox::critical(this, "Database Error", "Failed to update address: " + updateQuery.lastError().text());
    }
}

