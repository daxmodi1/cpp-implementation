/**
 * @file
 * @brief Data-structure and algorithm practice example for best time to by sell 3.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<bits/stdc++.h>
using namespace std;
class Solution {
    int solve(vector<int>& prices, int index, int buy,
              vector<vector<vector<int>>>& dp, int limit) {
        if (index == prices.size() || limit == 0) {
            return 0;
        }
        if (dp[index][buy][limit] != -1)
            return dp[index][buy][limit];
        int profit = 0;
        if (buy) {
            profit =
                max(-prices[index] + solve(prices, index + 1, 0, dp, limit),
                    0 + solve(prices, index + 1, 1, dp, limit));
        } else {
            profit =
                max(prices[index] + solve(prices, index + 1, 1, dp, limit - 1),
                    0 + solve(prices, index + 1, 0, dp, limit));
        }
        return dp[index][buy][limit] = profit;
    }

    int solveTab(vector<int>& prices) {
        int n = prices.size();
        vector<vector<vector<int>>> dp(
            n + 1, vector<vector<int>>(2, vector<int>(3, 0)));

        for (int index = n - 1; index >= 0; index--) {
            for (int buy = 0; buy <= 1; buy++) {
                for (int limit = 1; limit <= 2; limit++) {
                    int profit = 0;
                    if (buy) {
                        profit = max(-prices[index] + dp[index + 1][0][limit],
                                     0 + dp[index + 1][1][limit]);
                    } else {
                        profit =
                            max(prices[index] + dp[index + 1][1][limit - 1],
                                0 + dp[index + 1][0][limit]);
                    }
                    dp[index][buy][limit] = profit;
                }
            }
        }
        return dp[0][1][2];
    }

    int solveOptimal(vector<int>& prices) {
        int n = prices.size();
        vector<vector<int>> curr(2, vector<int>(3, 0));
        vector<vector<int>> next(2, vector<int>(3, 0));

        for (int index = n - 1; index >= 0; index--) {
            for (int buy = 0; buy <= 1; buy++) {
                for (int limit = 1; limit <= 2; limit++) {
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
        return next[1][2];
    }
public:
    int maxProfit(vector<int>& prices) {
        ios_base::sync_with_stdio(false);
        cin.tie(0);
        cout.tie(0);
        return solveOptimal(prices);
    }
};