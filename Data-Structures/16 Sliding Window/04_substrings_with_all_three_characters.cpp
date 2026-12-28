/**
 * @file
 * @brief Data-structure and algorithm practice example for no of sub string with iii char.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<bits/stdc++.h>
using namespace std;

int main()
{
   
    return 0;
}

class Solution {
public:
    int numberOfSubstrings(string s) {
        int lastSeen[3] = {-1, -1, -1};
        int ans = 0;
        for(int i = 0; i < s.size(); i++) {
            lastSeen[s[i] - 'a'] = i;

            if(lastSeen[0] != -1 && lastSeen[1] != -1 && lastSeen[2] != -1) {
                ans += 1 + min(lastSeen[0], min(lastSeen[1], lastSeen[2]));
            }
        }
        return ans;
    }
};