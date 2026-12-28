/**
 * @file
 * @brief Data-structure and algorithm practice example for min score triangulation poly gon.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<bits/stdc++.h>
using namespace std;

int main()
{
   
    return 0;
}

class Solution {
    // Solution memoization
    int solveMem(vector<int>& v, int i, int j, vector<vector<int>> &dp) {
        if(i+1 == j) {
            return 0;
        }
        if(dp[i][j] != -1) return dp[i][j];
        int ans = INT_MAX;
        for(int k = i+1; k < j; k++) {
            ans = min(ans, v[i]*v[j]*v[k] + solveMem(v, i, k, dp) + solveMem(v, k, j, dp));
        }
        return dp[i][j] = ans;
    }
    // Solving in tabulation
    int solveTab(vector<int>& v) {
        int n = v.size();

        vector<vector<int>> dp(n, vector<int>(n, 0));

        for(int i = n - 1; i >= 0; i--) {
            for(int j = i + 2; j < n; j++) {
                int ans = INT_MAX;
                for(int k = i+1; k < j; k++) {
            ans = min(ans, v[i]*v[j]*v[k] +dp[i][k] + dp[k][j]);
                }
            dp[i][j] = ans;
            }
        }

        return dp[0][n-1];
    }

    
public:
    int minScoreTriangulation(vector<int>& values) {
        ios_base::sync_with_stdio(false);
        cin.tie(0);
        cout.tie(0);
        //int n = values.size() - 1;
        //vector<vector<int>> dp(n+1, vector<int>(n+1, -1));

        return solveTab(values);
    }
};