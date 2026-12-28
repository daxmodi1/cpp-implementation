/**
 * @file
 * @brief C++ language example covering lvalue rvalue.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<iostream>
#include<string>
#include<type_traits>

int main() {
    int a = 10;
    int b = 4;
    // lvalue: has a memory address, can be assigned a value
    // rvalue: does not have a memory address, cannot be assigned a value
    // a is an lvalue, 10 is an rvalue
    // lvalue_refrences -> alias for lvalues
    int &ref = a; // ref is an lvalue reference to a
    // int &rref = 20; this will cause an error because 20 is an rvalue and cannot be assigned to an lvalue referencex
    ref = b;
    const int &rref = 20; // this is allowed because rref is a const lvalue reference, it can bind to an rvalue
    
    // rvalue_refrences -> can bind to rvalues, can be used to implement move semantics
    std::string s1 = "Hello";
    std::string s2 = "World";
    std::string &&s3 = s1 + s2; // s1 + s2 is an rvalue, s3 is an rvalue reference to the result of s1 + s2
    std::cout << std::is_rvalue_reference<decltype(s3)>::value << std::endl; // true
    std::cout << std::is_rvalue_reference<decltype(ref)>::value << std::endl; // false
    
    return 0;   
}