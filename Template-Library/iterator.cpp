/**
 * @file
 * @brief C++ standard-library example for iterator.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<bits/stdc++.h>
#include<ranges>

int main() {
    std::vector<int> v{1,2,3,4,5};
    std::vector<int>::iterator it = v.begin();

    for(it; it != v.end(); it++) {
        std::cout << *it << " ";
    }

    return 0;
}