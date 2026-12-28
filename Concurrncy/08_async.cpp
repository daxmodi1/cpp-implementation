/**
 * @file
 * @brief C++ concurrency example for async.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<iostream>
#include<future>

int square(int x) {
    return x * x;
}
int main()
{
    std::future<int> asyncFunc = std::async(&square, 12);
    for(int i = 0; i < 10; i++) std::cout << square(i) << std::endl;
    // we are blocked at the get operation until your result has computed
    std::cout << asyncFunc.get() << std::endl;
    return 0;
}
    