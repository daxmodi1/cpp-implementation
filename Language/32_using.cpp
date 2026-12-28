/**
 * @file
 * @brief C++ language example covering using.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<bits/stdc++.h>

// using keyword uses
// 1) to declare namespaces eg-> using namespace std;
// 2) to create type aliases eg-> using ll = long long;  (same as typedef)


template<class T, size_t>
class DataStructure {
    // some datastructure

};

template<class T>
using Ds10 = DataStructure<T, 10>; // type alias for DataStructure<T,10>
// easier than typedef





// will throw error because using is local scope
// void func() {
    //     cout << "func" << endl;
    // }
    
    
    
    // use of the using
    // first it helps us to avoid writing the namespace name again and again via declaring so that compiler
    // can find it automatically
    
    int main() {
        using namespace std;
        cout << "Hello World!" << endl;
        
        Ds10<int> ds; // using the type alias for DataStructure<int,10>

    return 0;
}