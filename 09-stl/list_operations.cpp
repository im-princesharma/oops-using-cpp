
/*
------------------------------------------------------------
Title       : List Operations
Folder      : 09-stl
File        : list_operations.cpp

Purpose:
To demonstrate list operations in C++ STL.

Description:
This program creates a list, inserts elements,
and displays them.

Working:
1. Create an integer list.
2. Insert elements using push_back().
3. Insert an element using push_front().
4. Display all elements.

Concepts Covered:
- STL List
- push_back()
- push_front()
- Range-based for loop

Output & Execution:
- Output: Displays list elements.
- Compile: g++ list_operations.cpp -o list_operations
- Run: .\list_operations.exe
------------------------------------------------------------
*/

#include <iostream>
#include <list>
using namespace std;

int main()
{
    list<int> numbers;

    numbers.push_back(20);
    numbers.push_back(30);
    numbers.push_front(10);

    cout << "List elements: ";

    for (int n : numbers)
        cout << n << " ";

    cout << endl;

    return 0;
}

