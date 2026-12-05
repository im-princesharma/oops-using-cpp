 
/*
------------------------------------------------------------
Title       : Read and Write Data in a File
Folder      : 06-file-handling
File        : read_write_file.cpp

Purpose:
To demonstrate reading and writing operations
using a single file stream.

Description:
This program uses the fstream class to write data
into a text file and then read the stored content.

Working:
1. Include the required header files.
2. Open a file using fstream with input and output modes.
3. Write data into the file.
4. Move the file pointer to the beginning.
5. Read and display the stored data.
6. Close the file.

Concepts Covered:
- File Handling
- fstream Class
- ios::in Mode
- ios::out Mode
- File Reading and Writing
- seekg() Function

Output & Execution:
- Output: Displays the data written into the file.
- Compile: g++ read_write_file.cpp -o read_write_file
- Run: ./read_write_file
------------------------------------------------------------
*/

#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int main()
{
    fstream file("student.txt", ios::in | ios::out | ios::trunc);

    if (!file.is_open())
    {
        cout << "Unable to open file!" << endl;
        return 1;
    }

    file << "Name: Prince Sharma" << endl;
    file << "Course: BCA" << endl;

    file.seekg(0);

    string line;

    cout << "===== File Contents =====" << endl;

    while (getline(file, line))
    {
        cout << line << endl;
    }

    file.close();

    return 0;
}
