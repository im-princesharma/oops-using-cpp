
/*
------------------------------------------------------------
Title       : Basic Exception Handling
Folder      : 07-exception-handling
File        : try_catch_basic.cpp

Purpose:
To demonstrate basic exception handling in C++.

Description:
This program handles division by zero using
try, throw, and catch blocks.

Working:
1. Accept two numbers from the user.
2. Check whether the denominator is zero.
3. Throw an exception if it is zero.
4. Catch the exception and display an error message.
5. Otherwise, display the division result.

Concepts Covered:
- try block
- throw keyword
- catch block
- Exception handling

Output & Execution:
- Output: Division result or division-by-zero error.
- Compile: g++ try_catch_basic.cpp -o try_catch_basic
- Run: .\try_catch_basic.exe
------------------------------------------------------------
*/

#include <iostream>
using namespace std;

int main()
{
    int a, b;

    cout << "Enter two numbers: ";
    cin >> a >> b;

    try
    {
        if (b == 0)
            throw b;

        cout << "Result: " << a / b << endl;
    }
    catch (int)
    {
        cout << "Error: Division by zero is not allowed." << endl;
    }

    return 0;
}
