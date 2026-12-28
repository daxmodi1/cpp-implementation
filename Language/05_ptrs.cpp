/**
 * @file
 * @brief C++ language example covering ptrs.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<bits/stdc++.h>
using namespace std;

int main()
{
    int a = 10;
    int* p = &a; // pointer variable p holds the address of variable a
    cout << "Value of a: " << a << endl; // prints the value of a

    // Why we use pointer?
    // 1. dereferencing: we can access the value of a variable using its pointer, for example, *p will give us the value of a.
    // to have the low level access of the memory addresses
    // passing ptr to the fucntion for the large data to save the time
    return 0;
}
