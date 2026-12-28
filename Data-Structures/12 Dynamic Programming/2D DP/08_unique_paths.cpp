/**
 * @file
 * @brief Data-structure and algorithm practice example for unique paths.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<bits/stdc++.h>
using namespace std;

class Solution {
    int calculatePaths(int i, int j, int m, int n, vector<vector<bool>> &vis) {
        if(i == 0 && j == 0) {
            return 1;
        }
        if(i < 0 or i >= m or j < 0 or j >= n) {
            return 0;
        }
        vis[i][j] = true;
        int ans = 0;
        ans += calculatePaths(i+1, j, m, n, vis);
        ans += calculatePaths(i-1, j, m, n, vis);
        ans += calculatePaths(i, j+1, m, n, vis);
        ans += calculatePaths(i, j-1, m, n, vis);
        vis[i][j] = false;
        return ans;
    }
public:
    int uniquePaths(int m, int n) {
        vector<vector<bool>> visited(m, vector<bool>(n, false));
        int x = m - 1, y = n - 1;
        vector<vector<int>> dp(m, vector<int>(n, -1));
        return calculatePaths(x, y, m, n, visited);
    }
};

