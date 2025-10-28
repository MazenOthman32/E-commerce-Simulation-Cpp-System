#pragma once
#include "../../Products/Products.h"
#include "../account.h"
#include <vector>
class Admin : public Account{
public:
Admin(string userName , string pass) ;
void menu() override ;
void addProduct(vector<Product> & storeProducts) ;
void viewProducts(vector<Product> & storedProducts) ;
};
