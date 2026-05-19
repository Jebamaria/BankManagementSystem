#include "Bank.h"
#include <iostream>

using namespace std;

void Bank::createAccount()
{
    cout << "\nEnter Account Number: ";
    cin >> accNo;

    cin.ignore();

    cout << "Enter Customer Name: ";
    cin.getline(name, 50);

    cout << "Enter Initial Balance: ";
    cin >> balance;
}

void Bank::displayAccount()
{
    cout << "\n----------------------------";
    cout << "\nAccount Number : " << accNo;
    cout << "\nCustomer Name  : " << name;
    cout << "\nBalance        : " << balance;
    cout << "\n----------------------------";
}

void Bank::depositMoney()
{
    float amount;

    cout << "\nEnter Amount to Deposit: ";
    cin >> amount;

    balance += amount;

    cout << "\nAmount Deposited Successfully!";
}

void Bank::withdrawMoney()
{
    float amount;

    cout << "\nEnter Amount to Withdraw: ";
    cin >> amount;

    if (amount > balance)
    {
        cout << "\nInsufficient Balance!";
    }
    else
    {
        balance -= amount;
        cout << "\nAmount Withdrawn Successfully!";
    }
}

int Bank::getAccountNo()
{
    return accNo;
}

float Bank::getBalance()
{
    return balance;
}