/**
 * @file
 * @brief Compares values with a two-parameter function template.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<iostream>

template <typename T1, typename T2>
bool equal(T1 a, T2 b)
{
    return a == b;
}
int main()
{
    std::cout << equal<int, int>(10, 20) << std::endl; // false
    std::cout << equal<double, double>(10.5, 10.5) << std::endl; // true
    std::cout << equal<int, double>(10, 10.2) << std::endl; // false
    return 0;
}
