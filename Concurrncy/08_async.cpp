/**
 * @file
 * @brief C++ concurrency example for async.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<iostream>
#include<future>

using namespace std;

int square(int x) {
    return x * x;
}
int main()
{
    future<int> asyncFunc = async(&square, 12);
    for(int i = 0; i < 10; i++) cout << square(i) << endl;
    // we are blocked at the get operation until your result has computed
    cout << asyncFunc.get() << endl; 
    return 0;
}
    