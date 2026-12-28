/**
 * @file
 * @brief C++ concurrency example for jthread.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

// jthread -> c++20 features use auto-joining
#include<iostream>
#include<thread>
#include<vector>
using namespace std;


int main()
{   
    auto lambda = [](int x) {
        cout << "Hello from thread!! " << this_thread::get_id() <<  endl;
        cout << "argument " << x << endl;
    };

    vector<jthread> t;
    for(int i = 0; i < 10; i++) {
        t.push_back(jthread(lambda, 10));
    }
    return 0;
}
