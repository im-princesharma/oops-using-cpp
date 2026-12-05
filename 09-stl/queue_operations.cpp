
/*
------------------------------------------------------------
Title       : Queue Operations
Folder      : 09-stl
File        : queue_operations.cpp

Purpose:
To demonstrate queue operations in C++ STL.

Description:
This program inserts and removes elements
using a queue.

Working:
1. Create an integer queue.
2. Insert elements using push().
3. Display the front element.
4. Remove the front element using pop().

Concepts Covered:
- STL Queue
- FIFO
- push()
- pop()
- front()

Output & Execution:
- Output: Displays queue elements.
- Compile: g++ queue_operations.cpp -o queue_operations
- Run: .\queue_operations.exe
------------------------------------------------------------
*/

#include <iostream>
#include <queue>
using namespace std;

int main()
{
    queue<int> numbers;

    numbers.push(10);
    numbers.push(20);
    numbers.push(30);

    cout << "Front element: " << numbers.front() << endl;

    numbers.pop();

    cout << "After pop: " << numbers.front() << endl;

    return 0;
}
