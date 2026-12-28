/**
 * @file
 * @brief Data-structure and algorithm practice example for best time to by sell 4.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<bits/stdc++.h>
using namespace std;

int main()
{
   
    return 0;
}

// Direct approcah from the buy and sell the stock III
class Solution {
        int solveOptimal(vector<int>& prices, int k) {
        int n = prices.size();
        vector<vector<int>> curr(2, vector<int>(k + 1, 0));
        vector<vector<int>> next(2, vector<int>(k + 1, 0));

        for (int index = n - 1; index >= 0; index--) {
            for (int buy = 0; buy <= 1; buy++) {
                for (int limit = 1; limit <= k; limit++) {
                    int profit = 0;
                    if (buy) {
                        profit =
                            max(-prices[index] + next[0][limit], 0 + next[1][limit]);
                    } else {
                        profit = max(prices[index] + next[1][limit - 1], 0 + next[0][limit]);
                    }
                    curr[buy][limit] = profit;
                }
            }
            next = curr;
        }
        return next[1][k];
    }
    
public:
    int maxProfit(int k, vector<int>& prices) {
        return solveOptimal(prices, k);
    }
};

// Another approach

class Solution {
    int solve(vector<int>& prices, int operationNo, int index, int k, vector<vector<int>>& dp) {
        if(index == prices.size() || operationNo == 2*k) 
            return 0;

        if(dp[index][operationNo] != -1) 
            return dp[index][operationNo];
        int profit = 0;
        if(operationNo%2 == 0) {
            profit = max(-prices[index] + solve(prices, operationNo+1, index+1, k, dp),
                         0 + solve(prices, operationNo, index+1, k, dp));
        } else{
            profit = max(prices[index] + solve(prices, operationNo+1, index+1, k, dp),
                         0 + solve(prices, operationNo, index+1, k, dp));
        }
        return dp[index][operationNo] = profit;
    }
public:
    int maxProfit(int k, vector<int>& prices) {
        vector<vector<int>>dp(prices.size() + 1, vector<int>(2*k , -1));
        return solve(prices, 0, 0, k, dp);
    }
};