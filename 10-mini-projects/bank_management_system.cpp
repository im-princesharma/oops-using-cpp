
/*
------------------------------------------------------------
Title       : Bank Management System
Folder      : 10-mini-projects
File        : bank_management_system.cpp

Purpose:
To demonstrate basic banking operations using C++.

Description:
This program performs deposits, withdrawals,
and balance enquiries using a class.

Working:
1. Initialize an account balance.
2. Deposit money into the account.
3. Withdraw money if sufficient balance exists.
4. Display the current balance.

Concepts Covered:
- Classes and objects
- Encapsulation
- Member functions
- Conditional statements

Output & Execution:
- Output: Performs basic banking transactions.
- Compile: g++ bank_management_system.cpp -o bank_management_system
- Run: .\bank_management_system.exe
------------------------------------------------------------
*/

#include <iostream>
using namespace std;

class Bank
{
    double balance = 1000;

public:
    void deposit(double amount)
    {
        if (amount > 0)
        {
            balance += amount;
            cout << "Deposit successful.\n";
        }
        else
            cout << "Invalid amount.\n";
    }

    void withdraw(double amount)
    {
        if (amount <= 0)
            cout << "Invalid amount.\n";
        else if (amount <= balance)
        {
            balance -= amount;
            cout << "Withdrawal successful.\n";
        }
        else
            cout << "Insufficient balance.\n";
    }

    void showBalance()
    {
        cout << "Current Balance: " << balance << endl;
    }
};

int main()
{
    Bank b;
    int choice;
    double amount;

    do
    {
        cout << "\n1. Deposit\n2. Withdraw\n3. Balance\n4. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            cout << "Enter amount: ";
            cin >> amount;
            b.deposit(amount);
            break;
        case 2:
            cout << "Enter amount: ";
            cin >> amount;
            b.withdraw(amount);
            break;
        case 3:
            b.showBalance();
            break;
        case 4:
            cout << "Thank you.\n";
            break;
        default:
            cout << "Invalid choice.\n";
        }
    } while (choice != 4);

    return 0;
}

