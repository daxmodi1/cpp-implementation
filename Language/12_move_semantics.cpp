/**
 * @file
 * @brief C++ language example covering move semantics.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<iostream>
#include<string>
#include<utility>

// std::move is used to indicate that an object t may be "moved from", i.e. allowing the efficient transfer of resources from t to another object.


// to decrease lots of copying when we want to transfer ownership of resources from one object to another, we can use move semantics.

int main() {
    std::string s1 = "Hello, World!";
    // move s1 to s2
    std::string s2 = std::move(s1);
    std::cout << "s1: " << s1 << std::endl; // s1 is now empty
    std::cout << "s2: " << s2 << std::endl; // s2 has the value of s1

    // static cast to move semantics 
    std::string s3 = "Move semantics in C++";
    std::string s4 = static_cast<std::string&&>(s3);
    std::cout << "s3: " << s3 << std::endl; // s3 is now empty
    std::cout << "s4: " << s4 << std::endl; // s4 has the value of s3
}

