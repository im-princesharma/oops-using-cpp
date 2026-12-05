
/*
------------------------------------------------------------
Title       : Sorting and Searching
Folder      : 09-stl
File        : sorting_searching.cpp

Purpose:
To demonstrate sorting and searching algorithms
provided by C++ STL.

Description:
This program sorts an integer vector and searches
for an element using binary_search().

Working:
1. Create an integer vector.
2. Sort elements using sort().
3. Search for an element using binary_search().
4. Display the sorted vector and search result.

Concepts Covered:
- STL Algorithms
- sort()
- binary_search()
- Vector

Output & Execution:
- Output: Displays sorted elements and search result.
- Compile: g++ sorting_searching.cpp -o sorting_searching
- Run: .\sorting_searching.exe
------------------------------------------------------------
*/

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main()
{
    vector<int> numbers = {40, 10, 30, 20};

    sort(numbers.begin(), numbers.end());

    cout << "Sorted elements: ";

    for (int n : numbers)
        cout << n << " ";

    int key = 30;

    if (binary_search(numbers.begin(), numbers.end(), key))
        cout << "\nElement found." << endl;
    else
        cout << "\nElement not found." << endl;

    return 0;
}

