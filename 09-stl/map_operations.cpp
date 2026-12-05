
/*
------------------------------------------------------------
Title       : Map Operations
Folder      : 09-stl
File        : map_operations.cpp

Purpose:
To demonstrate map operations in C++ STL.

Description:
This program stores and displays key-value pairs
using a map.

Working:
1. Create a map of student IDs and names.
2. Insert key-value pairs.
3. Display all entries.
4. Access a value using its key.

Concepts Covered:
- STL Map
- Key-value pairs
- insert()
- at()
- Ordered associative container

Output & Execution:
- Output: Displays student IDs and names.
- Compile: g++ map_operations.cpp -o map_operations
- Run: .\map_operations.exe
------------------------------------------------------------
*/

#include <iostream>
#include <map>
using namespace std;

int main()
{
    map<int, string> students;

    students[101] = "Aman";
    students[102] = "Rahul";
    students[103] = "Priya";

    for (auto s : students)
        cout << s.first << " : " << s.second << endl;

    cout << "Student 102: " << students.at(102) << endl;

    return 0;
}

