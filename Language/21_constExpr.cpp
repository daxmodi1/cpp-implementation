/**
 * @file
 * @brief C++ language example covering const expr.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<iostream>
using namespace std;


constexpr int add(int a, int b)
{
    return a + b;
}


int main()
{
    // compile time constant expression
    // it must be evaluated at compile time, otherwise it will throw an error
    constexpr int i = add(7, 16);

    // example
    int n;
    cin >> n;
    // constexpr int m = n; // runtime constant expression this will throw an error because n is not a compile time constant expression

    return 0;
}
