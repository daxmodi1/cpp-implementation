/**
 * @file
 * @brief C++ concurrency example for lock guard.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<iostream>
#include<thread>
#include<vector>
#include<mutex>

std::mutex gLock;


static int val = 0;
void shared_increment() { 
    std::lock_guard<std::mutex> l(gLock); // implements the scope based locking system gets unlocked whenever scope is ending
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
