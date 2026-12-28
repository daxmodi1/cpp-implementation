/**
 * @file
 * @brief C++ language example covering const.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<iostream>
#include<type_traits>
#include<typeinfo>

int main()
{
    const int a = 10; // const variable, its value cannot be changed after initialization
    // a = 20; // error: assignment of read-only variable 'a'

    std::cout << std::is_const_v<decltype(a)> <<std::endl;
    // decltype() is a type specifier that inspects and yields the exact declared data type of an entity or an expression at compile time, and is_const_v is a type trait that checks if the type is const or not, it will return true (1) if it is const and false (0) if it is not const.
    // const is used wherenever we want to make sure that a variable's value cannot be changed after it has been initialized. It is a good practice to use const whenever possible, as it can help prevent accidental changes to variables and can also improve code readability by indicating that a variable is meant to be constant.
    
    
    std::cout << typeid(a).name() << std::endl;
    return 0;
}
