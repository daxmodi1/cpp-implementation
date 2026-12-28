/**
 * @file
 * @brief C++ language example covering move semantics.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<iostream>
using namespace std;
// std::move is used to indicate that an object t may be "moved from", i.e. allowing the efficient transfer of resources from t to another object.


// to decrease lots of copying when we want to transfer ownership of resources from one object to another, we can use move semantics.

int main() {
    string s1 = "Hello, World!";
    // move s1 to s2
    string s2 = std::move(s1);
    cout << "s1: " << s1 << endl; // s1 is now empty
    cout << "s2: " << s2 << endl; // s2 has the value of s1

    // static cast to move semantics 
    string s3 = "Move semantics in C++";
    string s4 = static_cast<string&&>(s3);
    cout << "s3: " << s3 << endl; // s3 is now empty
    cout << "s4: " << s4 << endl; // s4 has the value of s3
}

