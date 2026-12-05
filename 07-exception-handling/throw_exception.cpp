
/*
------------------------------------------------------------
Title       : Throwing Exceptions
Folder      : 07-exception-handling
File        : throw_exception.cpp

Purpose:
To demonstrate explicitly throwing an exception.

Description:
This program checks a person's age and throws
an exception if the age is below 18.

Working:
1. Accept age from the user.
2. Check whether age is below 18.
3. Throw an exception if the condition is true.
4. Catch and display the exception.
5. Otherwise, display eligibility.

Concepts Covered:
- throw keyword
- try and catch
- Exception handling

Output & Execution:
- Output: Displays eligibility or an error message.
- Compile: g++ throw_exception.cpp -o throw_exception
- Run: .\throw_exception.exe
------------------------------------------------------------
*/

#include <iostream>
using namespace std;

int main()
{
    int age;

    cout << "Enter your age: ";
    cin >> age;

    try
    {
        if (age < 18)
            throw age;

        cout << "You are eligible." << endl;
    }
    catch (int)
    {
        cout << "Error: Age must be 18 or above." << endl;
    }

    return 0;
}
