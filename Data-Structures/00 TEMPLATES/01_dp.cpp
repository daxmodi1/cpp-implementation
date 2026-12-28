/**
 * @file
 * @brief Recursive 0/1 knapsack implementation with memoization.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<bits/stdc++.h>
using namespace std;

int solve(int W, const vector<int>& w, const vector<int>& v, int n, vector<vector<int>>& dp) {
    if (n == 0 || W == 0) return 0;
    
    if (dp[n][W] != -1) return dp[n][W];
    
    if (w[n - 1] <= W) {
        dp[n][W] = max(solve(W, w, v, n - 1, dp), solve(W - w[n - 1], w, v, n - 1, dp) + v[n - 1]);
    } else {
        dp[n][W] = solve(W, w, v, n - 1, dp);
    }
    return dp[n][W];
}
