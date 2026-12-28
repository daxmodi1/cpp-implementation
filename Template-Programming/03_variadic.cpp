/**
 * @file
 * @brief Generic-programming example for variadic.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<iostream>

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
    std::cout << Sum(1,2,3,4) << std::endl; //any no of arguments can be passed
    std::cout << Sum(1.5, 2, 3, 4.3f, 5, 6) << std::endl;
    return 0;
}
    