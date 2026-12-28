/**
 * @file
 * @brief C++ concurrency example for lock guard.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<iostream>
#include<thread>
#include<vector>
#include<mutex>
using namespace std;


mutex gLock;


static int val = 0;
void shared_increment() { 
    lock_guard<mutex> l(gLock); // implements the scope based locking system gets unlocked whenever scope is ending
    val++;
}

int main()
{   
    vector<thread> t;
    for(int i = 0; i < 100; i++) {
        t.push_back(thread(shared_increment));
    }
    for(int i = 0; i < 100; i++) {
        t[i].join(); 
    }
    cout << "shared value: " << val << endl;
    return 0;
}
