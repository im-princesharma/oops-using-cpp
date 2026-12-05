
/*
------------------------------------------------------------
Title       : Stack Operations
Folder      : 09-stl
File        : stack_operations.cpp

Purpose:
To demonstrate stack operations in C++ STL.

Description:
This program inserts and removes elements
using a stack.

Working:
1. Create an integer stack.
2. Insert elements using push().
3. Display the top element.
4. Remove the top element using pop().

Concepts Covered:
- STL Stack
- LIFO
- push()
- pop()
- top()

Output & Execution:
- Output: Displays stack elements.
- Compile: g++ stack_operations.cpp -o stack_operations
- Run: .\stack_operations.exe
------------------------------------------------------------
*/

#include <iostream>
#include <stack>
using namespace std;

int main()
{
    stack<int> numbers;

    numbers.push(10);
    numbers.push(20);
    numbers.push(30);

    cout << "Top element: " << numbers.top() << endl;

    numbers.pop();

    cout << "After pop: " << numbers.top() << endl;

    return 0;
}
