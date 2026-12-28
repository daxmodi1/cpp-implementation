/**
 * @file
 * @brief Compares values with a two-parameter function template.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<iostream>
using namespace std;


template <typename T1, typename T2>
bool equal(T1 a, T2 b)
{
    return a == b;
}
int main()
{
    cout << equal<int, int>(10, 20) << endl; // false
    cout << equal<double, double>(10.5, 10.5) << endl; // true
    cout << equal<int, double>(10, 10.2) << endl; // false
    return 0;
}
