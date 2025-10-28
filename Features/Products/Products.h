#pragma once
#include "string"
using namespace std ;
class Product {
private:
    int id ;
    string name ;
    double price ;
    int quantity ;
public:
    Product() ;
    Product(int &id , string &name , double &price , int &quantity) ;
    void display () ;
    int getQuantity() const;
    int getId() const ;
    string getName()  const;
    double getPrice() const ;
    void setQuantity(int quantity) ;
    bool operator == (Product &product) const;
    friend ostream &operator << (ostream &output , Product &product);
};

