#pragma once
#include "../Products/Products.h"
#include <vector>

using namespace std ;
class Cart {
private:
    vector <Product> products ;
public:
    void addProduct(Product &product, int i);
    void removeProduct(int &id) ;
    double getTotalPrice() const ;
    void dispalyCart()  ;
    void clearCart ()  ;
};
