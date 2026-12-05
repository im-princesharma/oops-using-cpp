 
/*
------------------------------------------------------------
Title       : Read Data from a File using C++
Folder      : 06-file-handling
File        : read_file.cpp

Purpose:
To understand how to read data stored in a
text file using C++.

Description:
This program demonstrates the use of ifstream
to read information from an existing file.

Working:
1. Create an ifstream object.
2. Open the student.txt file.
3. Check whether the file opened successfully.
4. Read data line by line.
5. Display the file contents.
6. Close the file.

Concepts Covered:
- File Handling
- ifstream
- File Reading
- getline()
- File Closing
------------------------------------------------------------
*/

#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int main()
{
    ifstream file("student.txt");
    string line;

    if (!file)
    {
        cout << "Unable to open file!" << endl;
        return 1;
    }

    cout << "===== Student Information =====" << endl;

    while (getline(file, line))
    {
        cout << line << endl;
    }

    file.close();

    return 0;
}
