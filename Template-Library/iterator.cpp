/**
 * @file
 * @brief C++ standard-library example for iterator.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<bits/stdc++.h>
#include<ranges>
using namespace std;

int main() {
    vector<int> v{1,2,3,4,5};
    vector<int>::iterator it = v.begin();

    for(it; it != v.end(); it++) {
        cout << *it << " ";
    }

    return 0;
}