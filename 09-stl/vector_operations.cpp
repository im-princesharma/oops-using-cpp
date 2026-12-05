
/*
------------------------------------------------------------
Title       : Vector Operations
Folder      : 09-stl
File        : vector_operations.cpp

Purpose:
To demonstrate vector operations in C++ STL.

Description:
This program creates a vector, inserts elements,
and displays them.

Working:
1. Create a vector of integers.
2. Insert elements using push_back().
3. Display all elements using a loop.
4. Display the vector size.

Concepts Covered:
- STL Vector
- push_back()
- size()
- Range-based for loop

Output & Execution:
- Output: Displays vector elements and size.
- Compile: g++ vector_operations.cpp -o vector_operations
- Run: .\vector_operations.exe
------------------------------------------------------------
*/

#include <iostream>
#include <vector>
using namespace std;

int main()
{
    vector<int> numbers;

    numbers.push_back(10);
    numbers.push_back(20);
    numbers.push_back(30);

    cout << "Vector elements: ";

    for (int n : numbers)
        cout << n << " ";

    cout << "\nVector size: " << numbers.size() << endl;

    return 0;
}

