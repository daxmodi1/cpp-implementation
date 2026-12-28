/**
 * @file
 * @brief Data-structure and algorithm practice example for partition equal subset sum.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<bits/stdc++.h>
using namespace std;

class Solution {
    bool targetSum(vector<int> &nums, int index, int sum, vector<vector<int>> &dp) {
        if(sum == 0) return true;
        if(sum < 0 || index < 0) return false;
        if(dp[index][sum] != -1) return dp[index][sum];
        bool include = targetSum(nums, index - 1, sum - nums[index], dp);
        bool exclude = targetSum(nums, index - 1, sum, dp);
        return dp[index][sum] = include || exclude;
    
    }
public:
    bool canPartition(vector<int>& nums) {
        ios_base::sync_with_stdio(false);
        cin.tie(0);
        cout.tie(0);
        int tSum = accumulate(nums.begin(), nums.end(), 0);
        if(tSum & 1) return false;
        vector< vector<int>> dp(nums.size(), vector<int> (tSum + 1, -1));
        tSum /= 2;
        return targetSum(nums, nums.size() - 1, tSum, dp);
    }
};