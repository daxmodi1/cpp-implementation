/**
 * @file
 * @brief Data-structure and algorithm practice example for m in cost for tickets.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<bits/stdc++.h>
using namespace std;

class Solution {
    // Top down
    int sol(int n, vector<int> &days, vector<int>& cost, int index, vector<int> &dp) {
        if(index >= n) {
            return 0;
        }

        if(dp[index] != -1 ) {
            return dp[index];
        }
        // 1 day pass 
        int option1 = cost[0] + sol(n, days, cost, index + 1, dp);

        // 7 days pass
        int i = index;
        while(i < n and days[i] < days[index] + 7) {
            i++;
        }
        int option2 = cost[1] + sol(n, days, cost, i, dp);

        // 30 days pass
        while(i < n and days[i] < days[index] + 30) {
            i++;
        }
        int option3 = cost[2] + sol(n, days, cost, i, dp);


        return dp[index] = min(option1, min(option2, option3));
    }

    // Bottom up approch
    int solTab(int n, vector<int> &days, vector<int>& cost, int index, vector<int> &dp) {
            dp[n] = 0;

        for(int k = n - 1; k >= 0; k--) {
            int option1 = cost[0] + dp[k + 1];

            // 7 days pass
            int i = index;
            while(i < n and days[i] < days[index] + 7) {
                i++;
            }
            int option2 = cost[1] + dp[i];

            // 30 days pass
            while(i < n and days[i] < days[index] + 30) {
                i++;
            }
            int option3 = cost[2] + dp[i];

            dp[k] = min(option1, min(option2, option3));
        }


        return dp[0];
    }

    // Golden solution O(1)
    // Bakki hai
public:
    int mincostTickets(vector<int>& days, vector<int>& costs) {
        int n = days.size();
        vector<int> dp(n+1, -1);
        return solTab(n, days, costs, 0, dp);
    }
};

