
/*
------------------------------------------------------------
Title       : Class Template
Folder      : 08-templates
File        : class_template.cpp

Purpose:
To demonstrate a class template in C++.

Description:
This program creates a generic class that stores
and displays values of different data types.

Working:
1. Define a class template.
2. Create an object for integer data.
3. Create another object for decimal data.
4. Display both stored values.

Concepts Covered:
- Class templates
- Generic classes
- Template objects

Output & Execution:
- Output: Displays integer and decimal values.
- Compile: g++ class_template.cpp -o class_template
- Run: .\class_template.exe
------------------------------------------------------------
*/

#include <iostream>
using namespace std;

template <class T>
class Display
{
    T value;

public:
    Display(T v)
    {
        value = v;
    }

    void show()
    {
        cout << "Value: " << value << endl;
    }
};

int main()
{
    Display<int> obj1(10);
    Display<double> obj2(12.5);

    obj1.show();
    obj2.show();

    return 0;
}
