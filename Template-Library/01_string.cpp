/**
 * @file
 * @owner Daxil Modi (daxmodi821@gmail.com)
 * @brief C++ standard-library example for string.
 */

#include<iostream>
#include<string>
using namespace std;


// std::string uses basic_string<char> as implementation
int main() {
    string s = "daxil";
    cout << s.size() << endl; // no of characters in string
    cout << s.capacity() << endl; // total allocated memory for string

    const char* cstr = s.c_str(); // returns a pointer to a null-terminated character array (C-style string) representing the string's content
    cout << cstr << endl;
    
}