/**
 * @file
 * @brief Data-structure and algorithm practice example for guess the number higher lower.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<bits/stdc++.h>
using namespace std;

class Solution {
    int solve(int start, int end, vector<vector<int>>& dp) {
        if (start >= end) {
            return 0;
        }
        if (dp[start][end] != -1)
            return dp[start][end];
        int ans = INT_MAX;
        for (int i = start; i <= end; i++) {
            ans = min(ans,
                      i + max(solve(start, i - 1, dp), solve(i + 1, end, dp)));
        }
        return dp[start][end] = ans;
    }

    int solveTab(int n) {
        vector<vector<int>> dp(n + 1, vector<int>(n + 1, 0));
        for (int start = n; start >= 1; start--) {
            for (int end = start; end <= n; end++) {
                int ans = INT_MAX;
                for (int i = start; i <= end; i++) {
                    ans = min(ans, i + max(dp[start][i - 1],dp[i + 1][end]));
                }
                dp[start][end] = ans;
            }
        }
        return dp[1][n];
    }

    public:
        int getMoneyAmount(int n) {
            ios_base::sync_with_stdio(false);
            cin.tie(0);
            cout.tie(0);
            if (n <= 1)
                return 0;
            return solveTab(n);
        }
    };