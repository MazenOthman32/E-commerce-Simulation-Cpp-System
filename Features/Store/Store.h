#pragma once
#include "../Account/Admin/Admin.h"
#include "../Account/Customer/Customer.h"
#include "../Products/Products.h"
#include <vector>

class Store {
private:
    vector<Product> products;
    Admin admin{"admin", "123"};
    Customer customer{"user", "123"};

public:
    void run();
};
