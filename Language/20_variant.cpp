/**
 * @file
 * @brief C++ language example covering variant.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<iostream>
#include<variant>

// std:: variant is the type safe variant

int main()
{
    std::variant<int,short> v;
    std::cout << sizeof(v) << std::endl; // The size of the variant will be the size of the largest type it can hold, which in this case is int (4 bytes).
    v = 43;
    std::cout << std::get<int>(v) <<std::endl;
    // std::cout << std::get<short>(v) <<std::endl; // will thow the exeception because the variant currently holding an int value

    // more safe way to access the value is to use std::get_if which returns a pointer to the value if it holds the specified type, or nullptr if it does not.
    if(auto p = std::get_if<short>(&v)) {
        std::cout << *p << std::endl; // This will print 43, since v currently holds an int value.
    } else {
        std::cout << "v does not hold a short value." << std::endl;
    }
    return 0;
}
