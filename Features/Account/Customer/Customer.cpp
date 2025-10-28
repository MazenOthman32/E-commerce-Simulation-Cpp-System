#include "Customer.h"
#include <iostream>
using namespace std;

void Customer::menu() {
    cout << "\n=== Customer Menu ===\n";
    cout << "1. Browse Products\n";
    cout << "2. View Cart\n";
    cout << "3. Checkout\n";
    cout << "0. Logout\n";
}

void Customer::browseProducts(vector<Product>& storeProducts) {
    cout << "\nAvailable Products:\n";
    for (auto& it : storeProducts)
        it.display();

    int id, quantity;
    cout << "\nEnter Product ID to add to cart (or -1 to stop): ";
    cin >> id;
    if (id == -1) return;

    cout << "Enter Quantity: ";
    cin >> quantity;

    for (auto& p : storeProducts) {
        if (p.getId() == id && quantity <= p.getQuantity()) {
            cart.addProduct(p, quantity);
            cout << "Added to cart!\n";
            return;
        }
    }
    cout << "Invalid product or quantity.\n";
}

void Customer::viewCart() {
    cart.dispalyCart();
}

void Customer::checkout() {
    cout << "\nCheckout total: $" << cart.getTotalPrice() << endl;
    cart.clearCart();
    cout << "Purchase completed!\n";
}
