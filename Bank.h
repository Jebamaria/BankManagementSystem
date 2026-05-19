#ifndef BANK_H
#define BANK_H

#include <iostream>
using namespace std;

class Bank
{
private:
    int accNo;
    char name[50];
    float balance;

public:
    void createAccount();
    void displayAccount();
    void depositMoney();
    void withdrawMoney();

    int getAccountNo();
    float getBalance();
};

#endif