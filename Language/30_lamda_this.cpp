/**
 * @file
 * @brief C++ language example covering lamda this.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<iostream>

class A {
    public:
    void function() {
        
        // this -> it is used to capture the current object in the lambda function
        // we can also capture current object by *this (with mutable keyword) instead of this
        // it will capture the current object by value instead of reference

        auto f = [this]() {
            std::cout << "counter inside lambda" << std::endl;
            std::cout << counter << std::endl;
        };

        f();

        std::cout << counter << std::endl;
    }

    int counter{0};
};


// diffrence between [this] and [&] in lambda function
struct Calculator {
    int total = 0; // Class member variable

    void add_bonus() {
        int bonus = 50; // Local variable (not a class member)

        // ❌ ERROR: [this] cannot see 'bonus' because it's a local variable
        // auto lambda1 = [this]() {
        //     total += bonus; 
        // };

        //  VALID: [&] captures 'total' (via the class) AND 'bonus' (local)
        auto lambda2 = [&]() {
            total += bonus; 
        };
    }
};


int main() {
    A a;
    a.function();
    return 0;
}