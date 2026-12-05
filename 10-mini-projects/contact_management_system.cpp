
/*
------------------------------------------------------------
Title       : Contact Management System
Folder      : 10-mini-projects
File        : contact_management_system.cpp

Purpose:
To store, display, and search contact details.

Description:
This program uses an STL vector to manage
contact names and phone numbers.

Working:
1. Add contact details.
2. Display all contacts.
3. Search contacts by name.

Concepts Covered:
- STL Vector
- Structures
- Searching
- Menu-driven programming

Output & Execution:
- Output: Adds, displays, and searches contacts.
- Compile: g++ contact_management_system.cpp -o contact_management_system
- Run: .\contact_management_system.exe
------------------------------------------------------------
*/

#include <iostream>
#include <vector>
using namespace std;

struct Contact
{
    string name;
    string phone;
};

int main()
{
    vector<Contact> contacts;
    int choice;

    do
    {
        cout << "\n1. Add Contact\n2. Display Contacts\n3. Search Contact\n4. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        if (choice == 1)
        {
            Contact c;
            cout << "Enter name and phone: ";
            cin >> c.name >> c.phone;
            contacts.push_back(c);
            cout << "Contact added.\n";
        }
        else if (choice == 2)
        {
            for (const auto& c : contacts)
                cout << c.name << " : " << c.phone << endl;
        }
        else if (choice == 3)
        {
            string searchName;
            cout << "Enter name: ";
            cin >> searchName;

            bool found = false;

            for (const auto& c : contacts)
            {
                if (c.name == searchName)
                {
                    cout << c.name << " : " << c.phone << endl;
                    found = true;
                }
            }

            if (!found)
                cout << "Contact not found.\n";
        }
        else if (choice == 4)
            cout << "Exiting...\n";
        else
            cout << "Invalid choice.\n";

    } while (choice != 4);

    return 0;
}
