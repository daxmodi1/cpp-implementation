/**
 * @file
 * @brief Data-structure and algorithm practice example for no of unique binary search tree.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<bits/stdc++.h>
using namespace std;

// This question can be directly solved by using the catalan number
class Solution {
    int solve(int n, vector<int>& dp) {
        if (n <= 1)
            return 1;
        if(dp[n] != -1) return dp[n];
        int ans = 0;
        for (int i = 1; i <= n; i++) {
            ans += solve(i - 1, dp) * solve(n - i, dp);
        }
        return dp[n] = ans;
    }

    int solveTab(int n) {
        vector<int> dp(n+1, 0);
        dp[0] = dp[1] = 1;
        
        for(int i = 2; i <= n; i++) {
            for(int j = 1; j <= i; j++) {
                dp[i] += dp[j - 1] * dp[i - j];
            }
        }
        return dp[n];
    }
public:
    int numTrees(int n) {
        ios_base::sync_with_stdio(false);
        cin.tie(0);
        cout.tie(0);
        return solveTab(n);
    }
};