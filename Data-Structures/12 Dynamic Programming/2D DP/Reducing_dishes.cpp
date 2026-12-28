/**
 * @file
 * @brief Data-structure and algorithm practice example for reducing dishes.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<bits/stdc++.h>
using namespace std;

class Solution {
    int solve(vector<int> &sat, int idx, int time, vector<vector<int>> &dp) {
        if(idx == sat.size()) {
            return 0;
        }
        if(dp[idx][time] != INT_MAX) return dp[idx][time];
        // including current element
        int option1 = (time+1) * sat[idx] + solve(sat, idx+1, time+1, dp);
        
        // excluding current element
        int option2 = 0 + solve(sat, idx+1, time, dp);

        return dp[idx][time] = max(option1, option2);
    }

    int solveTab(vector<int> &sat) {
        int n = sat.size();
        vector<vector<int>> dp(n+1, vector<int>(n+1, 0));

        for(int idx = n - 1; idx >= 0; idx--) {
            for(int time = idx; time >= 0; time--) {
                int option1 = (time+1) * sat[idx] + dp[idx+1][time+1];
                int option2 = dp[idx+1][time];

                dp[idx][time] = max(option1, option2);
            }
        }
        return dp[0][0];
    }

    
    int solveTab2(vector<int> &sat) {
        int n = sat.size();
        vector<int> curr(n+1, 0);
        vector<int> next(n+1, 0);

        for(int idx = n - 1; idx >= 0; idx--) {
            for(int time = idx; time >= 0; time--) {
                int option1 = (time+1) * sat[idx] + next[time+1];
                int option2 = next[time];

                curr[time] = max(option1, option2);
                
            }
            next = curr;
        }
        return next[0];
    }

    
public:
    int maxSatisfaction(vector<int>& satisfaction) {
        ios_base::sync_with_stdio(false);
        cin.tie(0);
        cout.tie(0);
        sort(satisfaction.begin(), satisfaction.end());
        // int n = satisfaction.size();
        // vector<vector<int>> dp(n+1, vector<int>(n+1, INT_MAX));
        // int index = 0;
        // int time = 0;
        // return solve(satisfaction, index, time, dp);
        return solveTab2(satisfaction);
    }
};