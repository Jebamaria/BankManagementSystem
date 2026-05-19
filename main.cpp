#include <iostream>
#include <fstream>
#include "Bank.h"

using namespace std;

void createAccount();
void displayAccounts();
void deposit();
void withdraw();
void balanceInquiry();

int main()
{
    int choice;

    do
    {
        cout << "\n===================================";
        cout << "\n      BANK MANAGEMENT SYSTEM";
        cout << "\n===================================";
        cout << "\n1. Create Account";
        cout << "\n2. Display Accounts";
        cout << "\n3. Deposit Money";
        cout << "\n4. Withdraw Money";
        cout << "\n5. Balance Inquiry";
        cout << "\n6. Exit";
        cout << "\n===================================";
        cout << "\nEnter your choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            createAccount();
            break;

        case 2:
            displayAccounts();
            break;

        case 3:
            deposit();
            break;

        case 4:
            withdraw();
            break;

        case 5:
            balanceInquiry();
            break;

        case 6:
            cout << "\nExiting Program...";
            break;

        default:
            cout << "\nInvalid Choice!";
        }

    } while (choice != 6);

    return 0;
}

void createAccount()
{
    Bank b;

    ofstream file("accounts.txt", ios::binary | ios::app);

    b.createAccount();

    file.write((char *)&b, sizeof(b));

    file.close();

    cout << "\nAccount Created Successfully!";
}

void displayAccounts()
{
    Bank b;

    ifstream file("accounts.txt", ios::binary);

    if (!file)
    {
        cout << "\nFile Not Found!";
        return;
    }

    cout << "\n===== ACCOUNT DETAILS =====\n";

    while (file.read((char *)&b, sizeof(b)))
    {
        b.displayAccount();
    }

    file.close();
}

void deposit()
{
    Bank b;
    int acc;
    bool found = false;

    fstream file("accounts.txt", ios::binary | ios::in | ios::out);

    cout << "\nEnter Account Number: ";
    cin >> acc;

    while (file.read((char *)&b, sizeof(b)))
    {
        if (b.getAccountNo() == acc)
        {
            b.depositMoney();

            int pos = (-1) * sizeof(b);

            file.seekp(pos, ios::cur);

            file.write((char *)&b, sizeof(b));

            found = true;

            break;
        }
    }

    if (!found)
    {
        cout << "\nAccount Not Found!";
    }

    file.close();
}

void withdraw()
{
    Bank b;
    int acc;
    bool found = false;

    fstream file("accounts.txt", ios::binary | ios::in | ios::out);

    cout << "\nEnter Account Number: ";
    cin >> acc;

    while (file.read((char *)&b, sizeof(b)))
    {
        if (b.getAccountNo() == acc)
        {
            b.withdrawMoney();

            int pos = (-1) * sizeof(b);

            file.seekp(pos, ios::cur);

            file.write((char *)&b, sizeof(b));

            found = true;

            break;
        }
    }

    if (!found)
    {
        cout << "\nAccount Not Found!";
    }

    file.close();
}

void balanceInquiry()
{
    Bank b;
    int acc;
    bool found = false;

    ifstream file("accounts.txt", ios::binary);

    cout << "\nEnter Account Number: ";
    cin >> acc;

    while (file.read((char *)&b, sizeof(b)))
    {
        if (b.getAccountNo() == acc)
        {
            cout << "\nCurrent Balance: " << b.getBalance();
            found = true;
            break;
        }
    }

    if (!found)
    {
        cout << "\nAccount Not Found!";
    }

    file.close();
}