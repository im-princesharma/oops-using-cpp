
/*
------------------------------------------------------------
Title       : Function Template
Folder      : 08-templates
File        : function_template.cpp

Purpose:
To demonstrate a function template in C++.

Description:
This program uses one generic function to display
values of different data types.

Working:
1. Define a function template.
2. Accept an integer and a decimal value.
3. Call the same function for both data types.
4. Display the values.

Concepts Covered:
- Function templates
- Generic programming
- Template parameter

Output & Execution:
- Output: Displays integer and decimal values.
- Compile: g++ function_template.cpp -o function_template
- Run: .\function_template.exe
------------------------------------------------------------
*/

#include <iostream>
using namespace std;

template <typename T>
void display(T value)
{
    cout << "Value: " << value << endl;
}

int main()
{
    display(10);
    display(15.5);

    return 0;
}

