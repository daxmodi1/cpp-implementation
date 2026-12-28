/**
 * @file
 * @brief C++ standard-library practice example for deque.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<iostream>
#include<deque>
using namespace std;

int main()
{
    // We can push and pop elements from both sides in the deque
    deque<int> d;
    d.push_back(23);
    d.push_front(45);
    d.push_back(67);
    for(int i:d){
        cout<<i<<" ";
    }
}