
/*
------------------------------------------------------------
Title       : Template Specialization
Folder      : 08-templates
File        : template_specialization.cpp

Purpose:
To demonstrate template specialization in C++.

Description:
This program provides a specialized function template
for displaying character values.

Working:
1. Define a general function template.
2. Create a specialized version for char.
3. Call both versions with different data types.
4. Display their respective messages.

Concepts Covered:
- Function templates
- Template specialization
- Explicit specialization

Output & Execution:
- Output: Displays general and specialized messages.
- Compile: g++ template_specialization.cpp -o template_specialization
- Run: .\template_specialization.exe
------------------------------------------------------------
*/

#include <iostream>
using namespace std;

template <typename T>
void display(T value)
{
    cout << "General template: " << value << endl;
}

template <>
void display<char>(char value)
{
    cout << "Specialized template: " << value << endl;
}

int main()
{
    display(100);
    display('A');

    return 0;
}

