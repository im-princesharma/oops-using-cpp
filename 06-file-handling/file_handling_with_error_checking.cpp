
/* 
------------------------------------------------------------
Title       : File Handling with Error Checking
Folder      : 06-file-handling
File        : file_handling_with_error_checking.cpp

Purpose:
To demonstrate file handling with proper error checking
to prevent file operation failures.

Description:
This program uses the ofstream and ifstream classes
to write and read file data while checking whether
the file opens successfully.

Working:
1. Create an ofstream object.
2. Open a file for writing.
3. Check whether the file opened successfully.
4. Write data and close the file.
5. Open the file using ifstream.
6. Check the file and display its contents.
7. Close the file.

Concepts Covered:
- File Handling
- ofstream and ifstream Classes
- File Opening and Closing
- is_open() Function
- Error Handling
- File Reading and Writing

Output & Execution:
- Output: Displays file data or an error message.
- Compile: g++ file_handling_with_error_checking.cpp -o file_handling_with_error_checking
- Run: ./file_handling_with_error_checking
------------------------------------------------------------
*/

#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int main()
{
    ofstream outFile("student.txt");

    if (!outFile.is_open())
    {
        cout << "Error: Unable to create file!" << endl;
        return 1;
    }

    outFile << "Name: Prince Sharma" << endl;
    outFile << "Course: BCA" << endl;

    outFile.close();

    ifstream inFile("student.txt");

    if (!inFile.is_open())
    {
        cout << "Error: Unable to read file!" << endl;
        return 1;
    }

    string line;

    cout << "===== File Contents =====" << endl;

    while (getline(inFile, line))
    {
        cout << line << endl;
    }

    inFile.close();

    return 0;
}
