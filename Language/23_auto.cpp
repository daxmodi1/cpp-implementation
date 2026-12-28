/**
 * @file
 * @brief C++ language example covering auto.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<iostream>
using namespace std;


int main()
{
    // auto keyword is used to declare a variable with automatic type deduction.
    // compiler will automatically deduce the type of the variable based on the assigned value.
    auto value = 45;


    auto name = "John Doe";
    // now here the type of name variable is const char* because it is a string literal.
    // so u need to be careful while using auto because it may not always deduce the type you expect.
    // cout << name.size() << endl; this statement will give an error because name is of type const char* and not std::string, so it does not have a size() member function.
    return 0;
}
