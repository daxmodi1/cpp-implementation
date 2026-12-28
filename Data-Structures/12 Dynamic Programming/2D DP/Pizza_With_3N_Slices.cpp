/**
 * @file
 * @brief Data-structure and algorithm practice example for pizza with 3 n slices.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<bits/stdc++.h>
using namespace std;


class Solution {
    int solve(int idx,int end, vector<int>& slices, int n, vector<vector<int>>& dp) {
        if (idx > end || n == 0) {
            return 0;
        }
        if(dp[idx][n] != -1) return dp[idx][n];
        int take = slices[idx] + solve(idx + 2,end, slices , n - 1, dp);
        int notTake = solve(idx + 1,end, slices, n, dp);
        
        return dp[idx][n] = max(take, notTake);
    }

public:
    int maxSizeSlices(vector<int>& slices) {
        int k = slices.size();
        vector<vector<int>> dp1(k + 1, vector<int>(k+1, -1));
        vector<vector<int>> dp2(k + 1, vector<int>(k+1, -1));
        int case1 = solve(0, k - 2, slices, k/3, dp1);
        int case2 = solve(1, k - 1, slices, k/3, dp2);
        return max(case1, case2);
    }
};