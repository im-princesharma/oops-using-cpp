
/*
------------------------------------------------------------
Title       : Student Management System
Folder      : 10-mini-projects
File        : student_management_system.cpp

Purpose:
To manage student records using C++.

Description:
This program allows users to add and display
student records using classes and file handling.

Working:
1. Accept student ID, name, and marks.
2. Store student details in a file.
3. Read and display saved records.
4. Use a menu to select operations.

Concepts Covered:
- Classes and objects
- File handling
- ifstream and ofstream
- Menu-driven programming

Output & Execution:
- Output: Adds and displays student records.
- Compile: g++ student_management_system.cpp -o student_management_system
- Run: .\student_management_system.exe
------------------------------------------------------------
*/

#include <iostream>
#include <fstream>
using namespace std;

class Student
{
    int id;
    string name;
    float marks;

public:
    void addStudent()
    {
        cout << "Enter ID, Name and Marks: ";
        cin >> id >> name >> marks;

        ofstream file("students.txt", ios::app);
        file << id << " " << name << " " << marks << endl;
        file.close();

        cout << "Student record saved.\n";
    }

    void displayStudents()
    {
        ifstream file("students.txt");

        if (!file)
        {
            cout << "No records found.\n";
            return;
        }

        cout << "\nStudent Records:\n";

        while (file >> id >> name >> marks)
            cout << id << " " << name << " " << marks << endl;

        file.close();
    }
};

int main()
{
    Student s;
    int choice;

    do
    {
        cout << "\n1. Add Student\n2. Display Students\n3. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            s.addStudent();
            break;
        case 2:
            s.displayStudents();
            break;
        case 3:
            cout << "Exiting...\n";
            break;
        default:
            cout << "Invalid choice.\n";
        }

    } while (choice != 3);

    return 0;
}
