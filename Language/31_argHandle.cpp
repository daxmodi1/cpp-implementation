/**
 * @file
 * @brief C++ language example covering arg handle.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<iostream>
#include<cstdlib>

// g++ main.cpp -o prog
// executable ->g++
// -o -> flags etc..

int main(int argc, char* argv[], char* env[]) {
    // argc -> argument count
    // argv -> argument vector of characters
    // env -> environment variables


    // eg : ./prog arg1 arg2 arg3 
    for(int i = 0; i < argc; i++) {
        std::cout << "Argument " << i << ": " << argv[i] << std::endl;
    }


    // This is a method but it is a very messy method
    // std::cout << "Environment Variable address: " << env << std::endl;
    // for(int i = 0; env[i] != nullptr; i++) {
    //     std::cout << "Environment Variable " << i << ": " << env[i] << std::endl;
    // }

    // cleaner way to get the enviorment variables
    std::cout << std::getenv("PATH") << std::endl;

}