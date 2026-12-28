/**
 * @file
 * @brief C++ standard-library practice example for multi map.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<bits/stdc++.h>
using namespace std;

int main()
{
    multimap<int, int> m;
    m.insert(pair<int,int> (0,4));
    m.insert(pair<int,int> (0,8));
    m.insert(pair<int,int> (3,5));
    m.insert(pair<int,int> (2,7));
    m.insert(pair<int,int> (3,6));
    m.insert(pair<int,int> (2,8));

    multimap<int, int>::iterator it;

    for(it = m.begin(); it != m.end();) {
        int key = it->first;

        while(it != m.end() and key == it->first) {
            cout << it->second << " ";
            it++;
        }

        cout << endl;
    }
    return 0;
}