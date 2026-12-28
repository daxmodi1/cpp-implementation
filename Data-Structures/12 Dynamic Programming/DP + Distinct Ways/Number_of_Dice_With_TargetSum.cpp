/**
 * @file
 * @brief Data-structure and algorithm practice example for number of dice with target sum.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<bits/stdc++.h>
using namespace std;

class Solution {
  public:
    long long solve(int dice, int face, int target, vector<vector<long long>>& dp) {
        if(target < 0 ) return 0;
        if(dice == 0 && target != 0) return 0;
        if(target == 0 && dice != 0) return 0;
        if(target == 0 && dice == 0) return 1;
        
        if(dp[dice][target] != -1) return dp[dice][target];
        long long ans = 0;
        for(int i = 1; i <= face; i++) {
            ans += solve(dice - 1, face, target - i, dp);
        }
        return dp[dice][target] = ans;
    }
    
    long long solveTab(int d, int f, int t) {
        vector<vector<long long>> dp(d+1, vector<long long>(t+1, 0));
        dp[0][0] = 1;
        
        for(int dice = 1; dice <= d; dice++) {
            for(int target = 1; target <= t; target++) {
                long long ans = 0;
                for(int i = 1; i <= f; i++) {
                    if((target - i) >= 0 ) ans += dp[dice - 1][target - i];
                }
                dp[dice][target] = ans;
            }
        }
        return dp[d][t];
    }
    
    long long solveTab2(int d, int f, int t) {
        vector<long long> prev(t+1,0);
        vector<long long> curr(t+1,0);
        prev[0] = 1;
        
        for(int dice = 1; dice <= d; dice++) {
            for(int target = 1; target <= t; target++) {
                long long ans = 0;
                for(int i = 1; i <= f; i++) {
                    if((target - i) >= 0 ) ans += prev[target - i];
                }
                curr[target] = ans;
            }
            prev = curr;
        }
        return prev[t];
    }
    long long noOfWays(int M , int N , int X) {
        return solveTab2(N, M, X);
    }
};