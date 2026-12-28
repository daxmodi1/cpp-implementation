/**
 * @file
 * @brief Data-structure and algorithm practice example for hash map.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<bits/stdc++.h>
using namespace std;

int main()
{
    // Creation
    unordered_map<string, int> mp;

    // Insertion 1
    pair<string, int> p = make_pair("babbar", 3);
    mp.insert(p);

    // Insertion 2
    mp["mera"] = 3;
    // Search
    cout << mp["mera"] << endl;
    cout << mp.at("mera") << endl;

    // what if element is not present
    cout << mp.at("hello") << endl;
    cout << mp["hello"] << endl;
    return 0;
}
