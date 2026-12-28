/**
 * @file
 * @brief Data-structure and algorithm practice example for longest arithmatic subsequence.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<bits/stdc++.h>
using namespace std;

 
// Solution with dp(memoization) is giving tle
class Solution {
    int solve(int i, int diff, vector<int>& nums, unordered_map<int, int> dp[]) {
        if(i < 0) return 0;
        if(dp[i].count(diff)) return dp[i][diff];
        int ans = 0;
        for(int j = i - 1; j >= 0; j--) {
            if(nums[i] - nums[j] == diff) {
                ans = max(ans, 1 + solve(j, diff, nums, dp));
            }
        }
        return dp[i][diff] = ans;
    }
public:
    int longestArithSeqLength(vector<int>& nums){
        ios_base::sync_with_stdio(false);
        cin.tie(0);
        cout.tie(0);
        int n = nums.size();
        if( n <= 2) return n;
        unordered_map<int, int> dp[n+1];
        int ans = 0;
        for(int i = 0; i < n; i++) {
            for(int j = i+1; j < n; j++) {
                ans = max(ans , 2 + solve(i, nums[j] - nums[i], nums, dp));
            }
        }
        return ans;
    }
};


// Tabulation
class Solution {
public:
    int longestArithSeqLength(vector<int>& nums) {
        ios_base::sync_with_stdio(false);
        cin.tie(0);
        cout.tie(0);
        int n = nums.size();

        if( n <= 2 ) return n;
        int ans = 0;

        unordered_map<int, int> dp[n+1];

        for(int i = 1; i < n; i++) {
            for(int j = 0; j < i; j++) {
                int diff = nums[i] - nums[j];
                int cnt = 1;

                if(dp[j].count(diff)) {
                    cnt = dp[j][diff];
                }
                dp[i][diff] = 1 + cnt;
                ans = max(ans, dp[i][diff]);
            }
        }
        return ans;
    }
};
