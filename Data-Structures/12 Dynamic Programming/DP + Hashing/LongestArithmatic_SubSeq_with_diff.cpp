/**
 * @file
 * @brief Data-structure and algorithm practice example for longest arithmatic sub seq with diff.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    int longestSubsequence(vector<int>& arr, int diff) {
        ios_base::sync_with_stdio(false);
        unordered_map<int, int> dp;
        int ans = 0;
        for(int i = 0; i < arr.size(); i++) {
            int currAns = 0;
            if(dp.find(arr[i] - diff) != dp.end()) {
                currAns = dp[arr[i] - diff];
            }
            dp[arr[i]] = 1 + currAns;

            ans = max(ans, dp[arr[i]]);
        }
        return ans;
    }
};