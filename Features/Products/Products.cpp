#include "Products.h"
#include <iostream>
Product ::Product(int &id , string &name , double &price , int &quantity) : id(id) , name(name) , price(price) , quantity(quantity){}
Product::Product() {
    this->id = 0 ;
    this->name = "" ;
    this->quantity = 0 ;
    this->price = 0 ;
}
void Product ::display() {
    cout << "ID: " << id
         << " | Name: " << name
         << " | Price: $" << price
         << " | Quantity: " << quantity << endl;
}
int Product::getQuantity()const {
    return quantity;
}
int Product::getId()const {
    return id;
}
string Product::getName()const {
    return name;
}
double Product::getPrice() const{
    return price;
}
void Product::setQuantity(int q) {
    if (q > 0) {
        quantity = q ;
    }
}
bool Product::operator ==(Product &product)const {
    if (product.id == this->id) {
        return true ;
    }
    else {
        return false ;
    }
}
ostream &operator<<(ostream &output, Product &product) {
    output << "[ "<< product.id << " ]" << " - " << product.name << " " << product.price << " $ " << product.quantity << "available"  ;
    return  output ;
}

