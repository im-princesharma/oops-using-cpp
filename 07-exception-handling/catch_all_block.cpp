
/*
------------------------------------------------------------
Title       : Catch All Exception Handler
Folder      : 07-exception-handling
File        : catch_all_block.cpp

Purpose:
To demonstrate the catch-all exception handler.

Description:
This program uses catch(...) to handle exceptions
of any type that are not handled by specific handlers.

Working:
1. Throw an exception.
2. Check it using a catch-all block.
3. Display the exception message.

Concepts Covered:
- catch(...) block
- try and throw
- General exception handling

Output & Execution:
- Output: Displays a general exception message.
- Compile: g++ catch_all_block.cpp -o catch_all_block
- Run: .\catch_all_block.exe
------------------------------------------------------------
*/

#include <iostream>
using namespace std;

int main()
{
    try
    {
        throw "Unknown exception";
    }
    catch (...)
    {
        cout << "Exception handled by catch-all block." << endl;
    }

    return 0;
}

