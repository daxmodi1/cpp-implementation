/**
 * @file
 * @brief C++ language example covering address.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include <iostream>
using namespace std;

void foo() {
    cout << "hello" << endl;
}
int main() {
    int a = 10;
    cout << "Value of address of a: " << &a << endl;

    char b = 'A', c = 'B';
    cout << "Value of address of b: " << &b << endl;
    cout << "Value of address of c: " << &c << endl;
    // Why the address prints Actual string instead of address? Because char* is treated as string with a null terminating character and it prints the string instead of address.

    cout << "Value of address of b: " << (void*)&b << endl; // To print the address of char variable, we need to typecast it to void*.
    cout << "Value of address of foo: " << &foo << endl; 
    // Why the address prints 1 actully ? because cout nativly do not support the address of the methods so it sees the ptr value which will be evaluated as true so it will print value equals 1
    
    cout << "Value of address of foo: " << (void*)&foo << endl; // To print the address of function, we need to typecast it to void*.
    int* d = nullptr; // null pointer
    // int& e = d; // reference to the null pointer is not allowed, it will give compilation error 

    cout << &main << endl;
    return 0;
}   