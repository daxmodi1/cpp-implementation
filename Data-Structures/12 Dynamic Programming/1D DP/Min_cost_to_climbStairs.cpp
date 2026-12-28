/**
 * @file
 * @brief Data-structure and algorithm practice example for min cost to climb stairs.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<bits/stdc++.h>
using namespace std;

int main()
{
   
    return 0;
}
// solution 1 : memoization + recurrtion
// O(n) , O(n)+O(n)
class Solution {

    int solve(int i, vector<int> &cost, vector<int> & dp) {
        if( i == cost.size()-1) {
            return dp[i] = cost[i];
        }
        if( i >= cost.size()) {
            return 0;
        }

        if(dp[i] != -1) return dp[i];
        return dp[i] = min(solve(i+1, cost, dp) , solve(i+2, cost, dp)) + cost[i];
    }

public:
    int minCostClimbingStairs(vector<int>& cost) {
        vector<int> dp(cost.size(), -1);
        return min(solve(0, cost, dp), solve(1, cost,dp), dp);
    }
};

// tabulation
// O(n) , O(n)
class Solution {

public:
    int minCostClimbingStairs(vector<int>& cost) {  
        vector<int> dp(cost.size(), -1);
        int n = cost.size();
        dp[0] = cost[0];
        dp[1] = cost[1];

        for(int i = 2; i < cost.size(); i++)  {
            dp[i] = cost[i] + min(dp[i-1] , dp[i - 2]);
        }

        return min(dp[n-1], dp[n-2]);
    }
};

// space optimization
// O(n) , O(1)

class Solution {

public:
    int minCostClimbingStairs(vector<int>& cost) {  
        int n = cost.size();
        int pre1 = cost[0];
        int pre2 = cost[1];

        for(int i = 2; i < cost.size(); i++)  {

            int curr = cost[i] + min(pre1 , pre2);
            pre2 = curr;
            pre1 = pre2;
        }

        return min(pre1, pre2);
    }
};