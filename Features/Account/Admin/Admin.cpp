//
#include "Admin.h"
#include "iostream"
Admin::Admin(string userName , string pass) : Account(userName,pass) {}
void Admin::menu() {
    cout << "\n=== Admin Menu ===\n";
    cout << "1 -  Add Product\n";
    cout << "2 -  View Products\n";
    cout << "3 -  Logout\n";
}
void Admin::addProduct(vector<Product> &storeProducts) {
    int id, quantity;
    double price;
    string name;

    cout << "Enter Product ID: "; cin >> id;
    cout << "Enter Product Name: "; cin >> name;
    cout << "Enter Product Price: "; cin >> price;
    cout << "Enter Quantity: "; cin >> quantity;

    Product newProduct(id, name, price, quantity);
    storeProducts.push_back(newProduct);

    cout << "Product added successfully!\n";
}
void Admin::viewProducts(vector<Product> &storedProducts) {
    cout << "\nStore Products:\n";
    for (auto & it : storedProducts)
        it.display();
}
