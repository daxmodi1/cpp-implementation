/**
 * @file
 * @brief C++ language example covering version.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include <iostream>
#include <cstdint>  // This header is needed to use fixed-width integer types like int64_t
#include<numeric>
using namespace std;

int main() {
    int64_t a  = 873494823782374823; // this specifies that 'a' is a 64-bit integer

    // const -   // once we declare a variable as const, we cannot change its value later in the program
    const int b = 10; // this declares 'b' as a constant 
    constexpr int c = 454; // this declares 'c' as a compile-time constant, which means its value is known at compile time and cannot be changed
    // difference between const and constexpr:
    // const can be initialized at runtime, while constexpr must be initialized with a value that can be evaluated at compile time.

}