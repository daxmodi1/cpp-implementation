/**
 * @file
 * @brief C++ concurrency example for thread.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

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

    vector<thread> t;
    for(int i = 0; i < 10; i++) {
        t.push_back(thread(lambda, 10));
    }
    for(int i = 0; i < 10; i++) {
        t[i].join(); 
    }
     // used so that the program do not exit before t1 thread is complted 
    // to do that we use thread.join() function
    cout << "hello from my main thread !!" << endl;
    return 0;
}
