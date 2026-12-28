/**
 * @file
 * @brief Data-structure and algorithm practice example for house robber.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<bits/stdc++.h>
using namespace std;

int main()
{
   
    return 0;
}

// recurrtion + memoization
class Solution {
public:

    int solve(vector<int> &nums, int n, vector<int> &dp) {
        if( n < 0) return 0;
        if( n == 0) return nums[0];
        if(dp[n] != -1) return dp[n];
        int inc = solve(nums, n - 2, dp) + nums[n];
        int exc = solve(nums, n - 1, dp);

        return dp[n] = max(inc, exc);
    }
    int rob(vector<int>& nums) {
        int n = nums.size();
        vector<int> dp(n, -1);
        return solve(nums, n - 1, dp);
    }
};


// tabulation
class Solution {
public:

    int rob(vector<int>& nums) {
        int n = nums.size();
        vector<int> dp(n + 1, 0);
        dp[0] = 0;
        dp[1] = nums[0];
        for(int i = 1; i < nums.size(); i++) {
            int inc = dp[i-1] + nums[i];
            int exc = dp[i];
            dp[i + 1] = max(inc, exc);
        }
        return dp[n];
    }
};

// space optimization

class Solution {
public:

    int rob(vector<int>& nums) {
        int n = nums.size();
        int pre1 = 0;
        int pre2 = 0;
        for(int i = 0; i < nums.size(); i++) {
            int inc = pre2 + nums[i];
            int exc = pre1;
            int curr = max(inc, exc);
            pre2 = pre1;
            pre1 = curr;
        }
        return pre1;
    }
};