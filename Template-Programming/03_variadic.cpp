/**
 * @file
 * @brief Generic-programming example for variadic.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<iostream>
using namespace std;

// base case for variadic function template
template<typename T>
T Sum(T value) {
    return value;
}

// variadic function template
template<typename T, typename... Args>
T Sum(T first, Args... rest) {
    return first + Sum(rest...);
}



// variadic arguments and variadic function template
int main()
{
    cout << Sum(1,2,3,4) << endl; //any no of arguments can be passed
    cout << Sum(1.5, 2, 3, 4.3f, 5, 6) << endl; 
    return 0;
}
    