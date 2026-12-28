/**
 * @file
 * @brief C++ standard-library practice example for map.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<bits/stdc++.h>

using namespace std;

int main() {

    map <char, char>m;
    m['a'] = 'b';
    cout<< m.count('a') << endl;  // This funtion check weather the key is mapped or not
    m['t'] = 'k';
    cout<< m.size();  // return the size of the map
    // m.clear(); // clear function clear the mapping of the key to the values of the map
    cout << m['a'] << endl;
    if(m.find('b') != m.end()) {
        cout << "element is present " << m['a'] << endl;
    }
    else {
        cout << "element is not present" << endl;
    }

    cout << m.count('b') << endl;
    
    map<int,int> m1;
    m1[1] = 3;
    m1[3] = 5;
    m1[0] = 4;
    m1[2] = 2;
    for(auto i = m1.begin(); i != m1.end(); i++) {
        cout << i->first << " " << i->second << endl;
    }

    return 0;
}
