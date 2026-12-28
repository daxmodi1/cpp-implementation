/**
 * @file
 * @brief Data-structure and algorithm practice example for minimum path sum.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    int find_path(vector<vector<int>> &grid, int i, int j, int m, int n, vector<vector<int>> &dp) {
        if(i == m - 1 && j == n - 1) {
            return grid[m-1][n-1];
        }

        if( i >= m or i < 0 or j < 0 or j >= n) {
            return 1e5;
        }
        if(dp[i][j] != -1) return dp[i][j];
        int option1 = grid[i][j] + find_path(grid, i + 1, j, m, n, dp);
        int option2 = grid[i][j] + find_path(grid, i, j + 1, m, n, dp);
        return dp[i][j] = min(option1, option2);
    }
    int minPathSum(vector<vector<int>>& grid) {
        int i = 0, j = 0;
        int m = grid.size(), n = grid[0].size();
        vector<vector<int>> dp(m, vector<int>(n, -1));
        return find_path(grid, i, j, m, n, dp);     
    }
};
