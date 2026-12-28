/**
 * @file
 * @brief C++ language example covering address.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include <iostream>

void foo() {
    std::cout << "hello" << std::endl;
}
int main() {
    int a = 10;
    std::cout << "Value of address of a: " << &a << std::endl;

    char b = 'A', c = 'B';
    std::cout << "Value of address of b: " << &b << std::endl;
    std::cout << "Value of address of c: " << &c << std::endl;
    // Why the address prints Actual string instead of address? Because char* is treated as string with a null terminating character and it prints the string instead of address.

    std::cout << "Value of address of b: " << (void*)&b << std::endl; // To print the address of char variable, we need to typecast it to void*.
    std::cout << "Value of address of foo: " << &foo << std::endl;
    // Why the address prints 1 actully ? because cout nativly do not support the address of the methods so it sees the ptr value which will be evaluated as true so it will print value equals 1
    
    std::cout << "Value of address of foo: " << (void*)&foo << std::endl; // To print the address of function, we need to typecast it to void*.
    int* d = nullptr; // null pointer
    // int& e = d; // reference to the null pointer is not allowed, it will give compilation error 

    std::cout << &main << std::endl;
    return 0;
}   