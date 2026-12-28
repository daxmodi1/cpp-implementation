/**
 * @file
 * @brief Data-structure and algorithm practice example for longest increasing subsequence.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<bits/stdc++.h>
using namespace std;

class Solution {

    // memoization
    int solve(vector<int> &nums, int curr, int prev, vector<vector<int>> &dp) {
        if(curr == nums.size()) {
            return 0;
        }
        if(dp[curr][prev+1] != -1) return dp[curr][prev+1];
        int include = INT_MIN;
        if(prev == -1 || nums[prev] < nums[curr]) {
            include = 1 + solve(nums, curr + 1, curr, dp);
        }
        int exclude = solve(nums, curr+1, prev, dp);
        return dp[curr][prev+1] = max(include, exclude);
    }

    // tabulation
int solveTab(vector<int> &nums) {
    int n = nums.size();
    vector<vector<int>> dp(n + 1, vector<int>(n + 1, 0));

    for (int curr = n - 1; curr >= 0; curr--) {
        for (int prev = curr - 1; prev >= -1; prev--) {
            int include = 0;

            if (prev == -1 || nums[prev] < nums[curr]) {
                include = 1 + dp[curr + 1][curr + 1];
            }
            int exclude = dp[curr + 1][prev + 1];
            dp[curr][prev + 1] = max(include, exclude);
        }
    }
    return dp[0][0];
}

// space optimization
int solveTab2(vector<int> &nums) {
    int n = nums.size();
    vector<int> currRow(n+1, 0);
    vector<int> nextRow(n+1, 0);

    for (int curr = n - 1; curr >= 0; curr--) {
        for (int prev = curr - 1; prev >= -1; prev--) {
            int include = 0;

            if (prev == -1 || nums[prev] < nums[curr]) {
                include = 1 + nextRow[curr + 1];
            }
            int exclude = nextRow[prev + 1];
            currRow[prev + 1] = max(include, exclude);
        }

        nextRow = currRow;
    }
    return nextRow[0];
}

// optimal solution using binary search
int solveTO(vector<int>& nums) {
    int n = nums.size();
    if( n == 0) 
        return 0;

    vector<int> ans;
    ans.push_back(nums[0]);

    for(int i = 0; i < n; i++) {
        if(nums[i] > ans.back()) {
            ans.push_back(nums[i]);
        }
        else {
            int index = lower_bound(ans.begin(), ans.end(), nums[i]) - ans.begin();
            ans[index] = nums[i];
        }
    }
    return ans.size();
}
public:
    int lengthOfLIS(vector<int>& nums) {
        ios_base::sync_with_stdio(false);
        cin.tie(0);
        cout.tie(0);
        // int curr = 0;
        // int prev = 0;
        // int n = nums.size();
        // vector<vector<int>> dp(n, vector<int>(n+1, -1));
        // return solve(nums, curr, -1, dp);
        return solveTO(nums);
    }
};