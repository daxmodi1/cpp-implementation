/**
 * @file
 * @brief Reusable dynamic-programming-on-a-grid algorithm template.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<bits/stdc++.h>
using namespace std;

int solve(vector<vector<int>>& grid, vector<vector<int>>& dp, int i, int j) {
    if (i < 0 || i >= grid[0].size() || j < 0 || j >= grid[0].size()) return 0;  
    if (i == grid.size() - 1 && j == grid[0].size() - 1) return 0;  
    
    if (dp[i][j] != -1) return dp[i][j];

    int r = solve(grid, dp, i, j + 1);
    int d = solve(grid, dp, i + 1, j);

    dp[i][j] = grid[i][j] + min(r, d);
    return dp[i][j];
}
