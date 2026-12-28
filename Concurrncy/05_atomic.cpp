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

using namespace std;


mutex gLock;
static atomic<int> val = 0;

void shared_increment() { 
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
