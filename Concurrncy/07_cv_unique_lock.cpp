/**
 * @file
 * @brief C++ concurrency example for cv unique lock.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<iostream>
#include<thread>
#include<mutex>
#include<condition_variable>
using namespace std;

mutex gLock;
condition_variable gcv;

int main()
{
    int result = 0;
    bool notified = false;

    // reporting
    // must wait on the work done by the thread
    thread reporter([&] {
        unique_lock<mutex> lock(gLock);
        if(!notified) {
            gcv.wait(lock);
        }
        cout << "Reporter result is " << result << endl;
    });

    // Working
    // 
    thread worker([&] {
        unique_lock<mutex> lock(gLock);
        // do the work, because we have the lock
        result = 42 + 1 + 7;
        notified = 1;
        cout << "worrk complete" << endl;
        gcv.notify_one();
    });
    reporter.join();
    worker.join();
    return 0;   
}

