
/*
------------------------------------------------------------
Title       : Function Template with Multiple Parameters
Folder      : 08-templates
File        : function_template_multiple_parameters.cpp

Purpose:
To demonstrate function templates with multiple parameters.

Description:
This program uses two template parameters to
display values of different data types.

Working:
1. Define a function with two template parameters.
2. Pass an integer and a decimal value.
3. Display both values.

Concepts Covered:
- Multiple template parameters
- Function templates
- Generic programming

Output & Execution:
- Output: Displays two values of different data types.
- Compile: g++ function_template_multiple_parameters.cpp -o function_template_multiple_parameters
- Run: .\function_template_multiple_parameters.exe
------------------------------------------------------------
*/

#include <iostream>
using namespace std;

template <typename T1, typename T2>
void display(T1 a, T2 b)
{
    cout << "First value: " << a << endl;
    cout << "Second value: " << b << endl;
}

int main()
{
    display(10, 15.5);

    return 0;
}

