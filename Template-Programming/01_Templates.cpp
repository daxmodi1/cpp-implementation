/**
 * @file
 * @brief Generic-programming example for templates.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<cstddef>
#include<iostream>
#include<typeinfo>

// templates or "generics" are used to create functions and classes that can work with any data type.
// servers as a blueprint for the compiler to generate code for any data type we want to use.


template <typename T>
T square(T x) {
    return x*x;
}

// abbriviated syntax for function templates in C++20 and later which is the same thing as the above function template
auto sum(auto a, auto b) {
    return a + b;
}
// whenever we call the fuction, compiler will instantiate the version of the function for the specific type



template <typename T1, typename T2>
void foo(T1 a, T2 b) {
    std::cout << typeid(T1).name() << " " << typeid(T2).name() << std::endl;
}

template <typename A, std::size_t N>
void Array(A input) {
    for(std::size_t i = 0; i < N; i++) {
        std::cout << "hello" << std::endl;
    }
}
int main()
{
    std::cout << square(5) << std::endl; // works with int
    std::cout << square(5.5) << std::endl; // works with double

    // also tell what version we are using
    std::cout << square<int>(5.5f) << std::endl; // explicitly specify the type

    foo(5, 5.5); // T1 is int and T2 is double
    foo<int,double>(5, 5.5); // explicitly specify the types

    Array<int, 5>(5); // will print "hello" 5 times
    return 0;
}
