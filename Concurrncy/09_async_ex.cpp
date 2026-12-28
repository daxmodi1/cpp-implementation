/**
 * @file
 * @brief C++ concurrency example for async ex.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<chrono>
#include<cstddef>
#include<future>
#include<iostream>
#include<thread>

bool bufferedFileLoader() {
    std::size_t byteLoaded = 0;
    while(byteLoaded < 20000) {
        std::cout << "Thread: Loading file.. " << std::endl;
        std::this_thread::sleep_for(std::chrono::milliseconds(250));
        byteLoaded += 1000;
    }
    return true;
}

int main()
{
    std::future<bool> bgThread = std::async(std::launch::async, bufferedFileLoader);
    
    std::future_status status;
    // our main program in the loop
    while(true){
        std::cout << "Main thread is running" << std::endl;
        // artificial sleep for program
        std::this_thread::sleep_for(std::chrono::milliseconds(50));
        status = bgThread.wait_for(std::chrono::milliseconds(1));

        // if our data is ready, that is, our bg thread has
        // completed 
        if(status == std::future_status::ready) {
            std::cout << "Our data is ready" << std::endl;
            break;
        }
    }

    return 0;
}
