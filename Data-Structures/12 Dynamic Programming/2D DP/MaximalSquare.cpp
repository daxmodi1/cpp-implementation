/**
 * @file
 * @brief Data-structure and algorithm practice example for maximal square.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<bits/stdc++.h>
using namespace std;

class Solution {

    // Memoization
    int solveMem(vector<vector<char>>& matrix, int i, int j, int& maxi, vector<vector<int>> &dp) {
        if (i >= matrix.size() || j >= matrix[0].size()) {
            return 0;
        }
        if(dp[i][j] != -1) return dp[i][j];

        int right = solveMem(matrix, i, j + 1, maxi, dp);
        int diagonal = solveMem(matrix, i + 1, j + 1, maxi, dp);
        int down = solveMem(matrix, i + 1, j, maxi, dp);

        if (matrix[i][j] == '1') {
            int ans = 1 + min(right, min(diagonal, down));
            maxi = max(maxi, ans);
            return dp[i][j] = ans;
        } else {
            return 0;
        }
    }

    // Tabulation
    int solveTab(vector<vector<char>>& matrix, int &maxi) {
        int m = matrix.size();
        int n = matrix[0].size();
        vector<vector<int>> dp(m + 1, vector<int>(n + 1, 0));

        for(int i = m - 1;i >= 0; i--) {
            for(int j = n - 1; j >= 0; j--){

                int right = dp[i][j+1];
                int diagonal = dp[i+1][j+1];
                int down = dp[i+1][j];

                if (matrix[i][j] == '1') {
                    dp[i][j] = 1 + min(right, min(diagonal, down));
                    maxi = max(maxi, dp[i][j]);
                }
            }
        }
        return dp[0][0];
    }

    // Space optimization 
    int solveSpaceOpti(vector<vector<char>>& matrix, int &maxi) {
        int m = matrix.size();
        int n = matrix[0].size();
        vector<int> curr(n+1, 0);
        vector<int> next(n+1, 0);
        for(int i = m - 1;i >= 0; i--) {
            for(int j = n - 1; j >= 0; j--){

                int right = curr[j+1];
                int diagonal = next[j+1];
                int down = next[j];

                if (matrix[i][j] == '1') {
                    curr[j] = 1 + min(right, min(diagonal, down));
                    maxi = max(maxi, curr[j]);
                } else {
                    curr[j] = 0;
                }
            }
            next = curr;
        }
        return next[0];
    }
public:
    int maximalSquare(vector<vector<char>>& matrix) {
        ios_base::sync_with_stdio(false);
        cin.tie(0);
        cout.tie(0);
        int maxi = 0;
        solveSpaceOpti(matrix, maxi);
        return maxi * maxi;
    }
};