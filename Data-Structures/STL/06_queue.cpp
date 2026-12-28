/**
 * @file
 * @brief C++ standard-library practice example for queue.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<iostream>
#include<queue>

using namespace std;

int main() {

    queue<int> q;
    
    q.push(23);
    q.push(2);
    q.push(3);
    cout << q.front() << endl;
    cout << q.back() << endl;
    cout << "The size of the queue is " << q.size() << endl;
    return 0;
}