/**
 * @file
 * @brief C++ language example covering assertion.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<iostream>
#include<cassert>
#include<type_traits>
using namespace std;

int main()  
{
    constexpr int age = -5;
    assert((age >= 0 && age <= 150) && "Age must be between 0 and 150"); // This will trigger an assertion failure because age is negative
    // this && "Age must be between 0 and 150" is a message that will be displayed when the assertion fails, providing more context about the failure.( just a trick )

    // there is also a static_assert which is evaluated at the compile time
    static_assert(age >= 0 && age <= 150, "Age must be between 0 and 150"); // This will trigger a compile-time assertion failure because age is negative

    const int a = 9;
    static_assert(a >= 5, "a must be at least 5");
    return 0;
}
