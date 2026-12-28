/**
 * @file
 * @brief Data-structure and algorithm practice example for coin change.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<bits/stdc++.h>
using namespace std;

int main()
{
   
    return 0;
}

// memoization + recurrtion
class Solution {
    int solve(vector<int>& coins, int amount, vector<int> &dp) {
        if (amount == 0) {
            return 0;
        }
        if (amount < 0) return INT_MAX;
        if (dp[amount] != -1) return dp[amount];
        
        int mini = INT_MAX;
        for (int i = 0; i < coins.size(); i++) {
            int ans = solve(coins, amount - coins[i], dp);
            if (ans != INT_MAX) {
                mini = min(mini, 1 + ans);
            }
        }
        dp[amount] = mini;
        return dp[amount];
    }
public:
    int coinChange(vector<int>& coins, int amount) {
        vector<int> dp(amount + 1, -1);
        int result = solve(coins, amount, dp);
        return result == INT_MAX ? -1 : result;
    }
};

// tabulation
