/**
 * @file
 * @brief C++ concurrency example for jthread.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

// jthread -> c++20 features use auto-joining
#include<iostream>
#include<thread>
#include<vector>

int main()
{   
    auto lambda = [](int x) {
        std::cout << "Hello from thread!! " << std::this_thread::get_id() <<  std::endl;
        std::cout << "argument " << x << std::endl;
    };

    std::vector<std::jthread> t;
    for(int i = 0; i < 10; i++) {
        t.push_back(std::jthread(lambda, 10));
    }
    return 0;
}
