/**
 * @file
 * @brief C++ language example covering arg handle.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<iostream>
#include<cstdlib>
using namespace std;

// g++ main.cpp -o prog
// executable ->g++
// -o -> flags etc..

int main(int argc, char* argv[], char* env[]) {
    // argc -> argument count
    // argv -> argument vector of characters
    // env -> environment variables


    // eg : ./prog arg1 arg2 arg3 
    for(int i = 0; i < argc; i++) {
        cout << "Argument " << i << ": " << argv[i] << endl;
    }


    // This is a method but it is a very messy method
    // cout << "Environment Variable address: " << env << endl;
    // for(int i = 0; env[i] != nullptr; i++) {
    //     cout << "Environment Variable " << i << ": " << env[i] << endl;
    // }

    // cleaner way to get the enviorment variables
    cout << getenv("PATH") << endl;

}