
/*
------------------------------------------------------------
Title       : Simple Billing System
Folder      : 10-mini-projects
File        : simple_billing_system.cpp

Purpose:
To calculate a simple customer bill.

Description:
This program accepts item prices and quantities,
calculates the total, and displays the bill.

Working:
1. Accept the number of items.
2. Enter each item's price and quantity.
3. Calculate the total amount.
4. Display the final bill.

Concepts Covered:
- Classes and objects
- Loops
- Arithmetic operations
- Encapsulation

Output & Execution:
- Output: Displays the calculated bill.
- Compile: g++ simple_billing_system.cpp -o simple_billing_system
- Run: .\simple_billing_system.exe
------------------------------------------------------------
*/

#include <iostream>
#include <iomanip>
using namespace std;

class Billing
{
    double total = 0;

public:
    void addItem(double price, int quantity)
    {
        if (price >= 0 && quantity > 0)
            total += price * quantity;
        else
            cout << "Invalid item details.\n";
    }

    void showBill()
    {
        cout << fixed << setprecision(2);
        cout << "Total Bill: Rs. " << total << endl;
    }
};

int main()
{
    Billing bill;
    int n, quantity;
    double price;

    cout << "Enter number of items: ";
    cin >> n;

    for (int i = 1; i <= n; i++)
    {
        cout << "Enter price and quantity: ";
        cin >> price >> quantity;
        bill.addItem(price, quantity);
    }

    bill.showBill();

    return 0;
}
