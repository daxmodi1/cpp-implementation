/**
 * @file
 * @brief Data-structure and algorithm practice example for climbing stairs.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<bits/stdc++.h>
using namespace std;


// memoization
class Solution {
    int solve(int n, int i, vector<int> &dp) {
        // base case
        if(i == n) return 1;
        if( i > n) return 0;
        if(dp[i] != -1) return dp[i];
        return dp[i] = solve(n,i+1, dp) + solve(n, i+2, dp);
    }
public:
    int climbStairs(int n) {
        vector<int> dp(n+1, -1);
        return solve(n, 0, dp);
    }
};


int main()
{
   
    return 0;
}