#pragma once
#include "string"
using namespace std ;
class Account {
    string userName ;
    string pass ;

public:
    string getUserName()  {
        return  userName ;
    }
    bool login (string &userName , string &pass){
        if (userName == this->userName && pass == this->pass){
            return true ;
        }
        else {
            return false ;
        }
    }
    virtual void menu() = 0  ;
    Account(string &userName , string &pass) : userName(userName) , pass(pass) {}
};
