#include "cart.h"
#include <iostream>
using namespace std ;
void Cart::addProduct(Product &product, int quantity) {
    Product temp = product;
    temp.setQuantity(quantity);
    products.push_back(temp);
}
void Cart::removeProduct(int &id) {
    for (auto it = products.begin() ; it != products.end() ; it++){
       if ( it->getId() == id ) {
           products.erase(it) ;
       }
       else{
           cout << " Product Not Found " << endl;
       }
    }
}
void Cart::clearCart(){
    products.clear() ;
}
double Cart::getTotalPrice() const {
    double total = 0 ;
    for (auto &it : products){
        total += it.getPrice() * it.getQuantity() ;
    }
    return total ;
}
void Cart::dispalyCart()  {
    if (products.empty()) {
        cout << "No Products in Cart" << endl;
    }
    else {
        for (auto &it : products){
            it.display() ;
            cout << endl  ;
            cout << "The Total Price is " << getTotalPrice() << " $" <<endl;
        }
    }
}
