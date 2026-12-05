
/*
------------------------------------------------------------
Title       : Class Template with Multiple Parameters
Folder      : 08-templates
File        : class_template_multiple_parameters.cpp

Purpose:
To demonstrate a class template with multiple parameters.

Description:
This program stores two values of different data
types using a single generic class.

Working:
1. Define a class with two template parameters.
2. Store two different data types.
3. Display both values using a member function.

Concepts Covered:
- Multiple class template parameters
- Generic classes
- Template objects

Output & Execution:
- Output: Displays two values of different data types.
- Compile: g++ class_template_multiple_parameters.cpp -o class_template_multiple_parameters
- Run: .\class_template_multiple_parameters.exe
------------------------------------------------------------
*/

#include <iostream>
using namespace std;

template <class T1, class T2>
class Data
{
    T1 first;
    T2 second;

public:
    Data(T1 a, T2 b)
    {
        first = a;
        second = b;
    }

    void show()
    {
        cout << "First: " << first << endl;
        cout << "Second: " << second << endl;
    }
};

int main()
{
    Data<int, double> obj(10, 20.5);
    obj.show();

    return 0;
}
