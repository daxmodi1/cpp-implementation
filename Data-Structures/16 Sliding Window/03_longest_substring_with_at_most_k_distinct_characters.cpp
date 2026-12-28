/**
 * @file
 * @brief Data-structure and algorithm practice example for longest substring with k most char.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<bits/stdc++.h>
using namespace std;

int kDistinctChars(int k, string &s)
{
    unordered_map<char, int> mp;

        int i = 0, j = 0;
        int ans = 0;
        while(j < s.size()) {
            while(mp.size() <= k && j < s.size()) {
                mp[s[j]]++;
                ans = max(ans, j - i);
                j++;
            }
            while(i < j && mp.size() > k) {
                mp[s[i]]--;
                if(mp[s[i]] == 0) mp.erase(s[i]);
                i++;
            }
        }
        ans = max(ans, j - i);
        return ans;
}


