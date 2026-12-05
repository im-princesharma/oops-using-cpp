
/*
------------------------------------------------------------
Title       : Multiple Catch Blocks
Folder      : 07-exception-handling
File        : multiple_catch_blocks.cpp

Purpose:
To demonstrate handling different exception types.

Description:
This program uses multiple catch blocks to handle
different types of exceptions.

Working:
1. Accept a number from the user.
2. Throw an integer exception if the number is zero.
3. Throw a character exception if the number is negative.
4. Handle exceptions using separate catch blocks.

Concepts Covered:
- Multiple catch blocks
- try and throw
- Exception handling

Output & Execution:
- Output: Displays the appropriate exception message.
- Compile: g++ multiple_catch_blocks.cpp -o multiple_catch_blocks
- Run: .\multiple_catch_blocks.exe
------------------------------------------------------------
*/

#include <iostream>
using namespace std;

int main()
{
    int num;

    cout << "Enter a number: ";
    cin >> num;

    try
    {
        if (num == 0)
            throw 0;
        else if (num < 0)
            throw 'N';

        cout << "Positive number: " << num << endl;
    }
    catch (int)
    {
        cout << "Error: Number is zero." << endl;
    }
    catch (char)
    {
        cout << "Error: Negative number." << endl;
    }

    return 0;
}

