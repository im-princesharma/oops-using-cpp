
/*
------------------------------------------------------------
Title       : Library Management System
Folder      : 10-mini-projects
File        : library_management_system.cpp

Purpose:
To manage a simple collection of library books.

Description:
This program adds books and displays stored
book records using file handling.

Working:
1. Accept book ID and title.
2. Save book details to a file.
3. Read and display all stored books.

Concepts Covered:
- Classes and objects
- File handling
- ofstream and ifstream
- Menu-driven programming

Output & Execution:
- Output: Adds and displays library books.
- Compile: g++ library_management_system.cpp -o library_management_system
- Run: .\library_management_system.exe
------------------------------------------------------------
*/

#include <iostream>
#include <fstream>
using namespace std;

class Library
{
    int id;
    string title;

public:
    void addBook()
    {
        cout << "Enter Book ID and Title: ";
        cin >> id >> title;

        ofstream file("books.txt", ios::app);
        file << id << " " << title << endl;
        file.close();

        cout << "Book added successfully.\n";
    }

    void displayBooks()
    {
        ifstream file("books.txt");

        if (!file)
        {
            cout << "No books found.\n";
            return;
        }

        cout << "\nLibrary Books:\n";

        while (file >> id >> title)
            cout << id << " " << title << endl;

        file.close();
    }
};

int main()
{
    Library l;
    int choice;

    do
    {
        cout << "\n1. Add Book\n2. Display Books\n3. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        if (choice == 1)
            l.addBook();
        else if (choice == 2)
            l.displayBooks();
        else if (choice == 3)
            cout << "Exiting...\n";
        else
            cout << "Invalid choice.\n";

    } while (choice != 3);

    return 0;
}
