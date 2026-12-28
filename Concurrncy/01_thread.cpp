/**
 * @file
 * @brief C++ concurrency example for thread.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<iostream>
#include<thread>
#include<vector>

int main()
{   
    auto lambda = [](int x) {
        std::cout << "Hello from thread!! " << std::this_thread::get_id() <<  std::endl;
        std::cout << "argument " << x << std::endl;
    };

    std::vector<std::thread> t;
    for(int i = 0; i < 10; i++) {
        t.push_back(std::thread(lambda, 10));
    }
    for(int i = 0; i < 10; i++) {
        t[i].join(); 
    }
     // used so that the program do not exit before t1 thread is complted 
    // to do that we use thread.join() function
    std::cout << "hello from my main thread !!" << std::endl;
    return 0;
}
