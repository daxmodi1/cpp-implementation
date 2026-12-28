/**
 * @file
 * @brief C++ standard-library example for string.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<iostream>
#include<string>

// std::string uses basic_string<char> as implementation
int main() {
    std::string s = "daxil";
    std::cout << s.size() << std::endl; // no of characters in string
    std::cout << s.capacity() << std::endl; // total allocated memory for string

    const char* cstr = s.c_str(); // returns a pointer to a null-terminated character array (C-style string) representing the string's content
    std::cout << cstr << std::endl;
    
}