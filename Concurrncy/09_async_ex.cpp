/**
 * @file
 * @brief C++ concurrency example for async ex.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<iostream>
#include<future>
#include<thread>
#include<chrono>

using namespace std;

bool bufferedFileLoader() {
    size_t byteLoaded = 0;
    while(byteLoaded < 20000) {
        cout << "Thread: Loading file.. " << endl;
        this_thread::sleep_for(chrono::milliseconds(250));
        byteLoaded += 1000;
    }
    return true;
}

int main()
{
    future<bool> bgThread = async(launch::async, bufferedFileLoader);
    
    future_status status;
    // our main program in the loop
    while(true){
        cout << "Main thread is running" << endl;
        // artificial sleep for program
        this_thread::sleep_for(chrono::milliseconds(50));
        status = bgThread.wait_for(chrono::milliseconds(1));

        // if our data is ready, that is, our bg thread has
        // completed 
        if(status == future_status::ready) {
            cout << "Our data is ready" << endl;
            break;
        }
    }

    return 0;
}
