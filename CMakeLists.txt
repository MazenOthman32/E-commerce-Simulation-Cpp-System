cmake_minimum_required(VERSION 3.31)
project(untitled1)

set(CMAKE_CXX_STANDARD 17)

add_executable(untitled1 main.cpp
        Features/Products/Products.cpp
        Features/Products/Products.h
        Features/Cart/cart.cpp
        Features/Cart/cart.h
        Features/Account/account.h
        Features/Account/Admin/Admin.cpp
        Features/Account/Admin/Admin.h
        Features/Account/Customer/Customer.cpp
        Features/Account/Customer/Customer.h
        Features/Store/Store.cpp
        Features/Store/Store.h)
