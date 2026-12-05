
/*
------------------------------------------------------------
Title       : User Defined Exception
Folder      : 07-exception-handling
File        : user_defined_exception.cpp

Purpose:
To demonstrate a user-defined exception class.

Description:
This program creates a custom exception class
to handle invalid age input.

Working:
1. Define a custom exception class.
2. Accept age from the user.
3. Throw the custom exception if age is below 18.
4. Catch the custom exception and display its message.

Concepts Covered:
- User-defined exception
- Exception class
- try, throw, and catch

Output & Execution:
- Output: Displays eligibility or a custom error message.
- Compile: g++ user_defined_exception.cpp -o user_defined_exception
- Run: .\user_defined_exception.exe
------------------------------------------------------------
*/

#include <iostream>
#include <exception>
using namespace std;

class AgeException : public exception
{
public:
    const char* what() const noexcept override
    {
        return "Age must be 18 or above.";
    }
};

int main()
{
    int age;

    cout << "Enter your age: ";
    cin >> age;

    try
    {
        if (age < 18)
            throw AgeException();

        cout << "You are eligible." << endl;
    }
    catch (const AgeException& e)
    {
        cout << "Error: " << e.what() << endl;
    }

    return 0;
}

