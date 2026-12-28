/**
 * @file
 * @brief C++ concurrency example for atomic.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<iostream>
#include<thread>
#include<vector>
#include<mutex>
#include<atomic>


std::mutex gLock;
static std::atomic<int> val = 0;

void shared_increment() { 
    val++;
}

int main()
{   
    std::vector<std::thread> t;
    for(int i = 0; i < 100; i++) {
        t.push_back(std::thread(shared_increment));
    }
    for(int i = 0; i < 100; i++) {
        t[i].join(); 
    }
    std::cout << "shared value: " << val << std::endl;
    return 0;
}
