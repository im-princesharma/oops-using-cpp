 
/*
------------------------------------------------------------
Title       : Append Data to a File
Folder      : 06-file-handling
File        : append_file.cpp

Purpose:
To demonstrate how to append new data to an existing
text file without deleting its previous content.

Description:
This program uses the ofstream class with ios::app
mode to add new information to an existing file.

Working:
1. Create an ofstream object.
2. Open the file using ios::app mode.
3. Write new data into the existing file.
4. Close the file.
5. Display a success message.

Concepts Covered:
- File Handling
- ofstream Class
- ios::app Mode
- File Appending
- File Operations

Output & Execution:
- Output: Data appended successfully!
- Compile: g++ append_file.cpp -o append_file
- Run: ./append_file
------------------------------------------------------------
*/

#include <iostream>
#include <fstream>

using namespace std;

int main()
{
    ofstream file("student.txt", ios::app);

    if (!file.is_open())
    {
        cout << "Unable to open file!" << endl;
        return 1;
    }

    file << "Course: BCA" << endl;
    file << "Specialization: AI and ML" << endl;

    file.close();

    cout << "Data appended successfully!" << endl;

    return 0;
}
