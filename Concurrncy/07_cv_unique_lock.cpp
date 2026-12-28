/**
 * @file
 * @brief C++ concurrency example for cv unique lock.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<iostream>
#include<thread>
#include<mutex>
#include<condition_variable>

std::mutex gLock;
std::condition_variable gcv;

int main()
{
    int result = 0;
    bool notified = false;

    // reporting
    // must wait on the work done by the thread
    std::thread reporter([&] {
        std::unique_lock<std::mutex> lock(gLock);
        if(!notified) {
            gcv.wait(lock);
        }
        std::cout << "Reporter result is " << result << std::endl;
    });

    // Working
    // 
    std::thread worker([&] {
        std::unique_lock<std::mutex> lock(gLock);
        // do the work, because we have the lock
        result = 42 + 1 + 7;
        notified = 1;
        std::cout << "worrk complete" << std::endl;
        gcv.notify_one();
    });
    reporter.join();
    worker.join();
    return 0;   
}

