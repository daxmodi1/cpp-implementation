/**
 * @file
 * @brief Data-structure and algorithm practice example for minimum swap to make increasing.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<bits/stdc++.h>
using namespace std;

class Solution {
    int solve(vector<int>& nums1, vector<int>& nums2, int index, bool Swapped,
              vector<vector<int>>& dp) {
        if (index == nums1.size())
            return 0;
        if (dp[index][Swapped] != -1)
            return dp[index][Swapped];
        int ans = INT_MAX;
        int prev1 = nums1[index - 1];
        int prev2 = nums2[index - 1];

        // Catch
        if (Swapped)
            swap(prev1, prev2);

        // No Swap
        if (nums1[index] > prev1 && nums2[index] > prev2) {
            ans = solve(nums1, nums2, index + 1, 0, dp);
        }

        if (nums1[index] > prev2 && nums2[index] > prev1) {
            ans = min(ans, 1 + solve(nums1, nums2, index + 1, 1, dp));
        }
        return dp[index][Swapped] = ans;
    }

    int solveTab(vector<int>& nums1, vector<int>& nums2) {
        int n = nums1.size();
        vector<vector<int>> dp(n + 1, vector<int>(2, 0));

        for (int index = n - 1; index >= 1; index--) {
            for (int Swapped = 1; Swapped >= 0; Swapped--) {
                int ans = INT_MAX;
                int prev1 = nums1[index - 1];
                int prev2 = nums2[index - 1];
                // Catch
                if (Swapped)
                    swap(prev1, prev2);

                // No Swap
                if (nums1[index] > prev1 && nums2[index] > prev2) {
                    ans = dp[index + 1][0];
                }

                if (nums1[index] > prev2 && nums2[index] > prev1) {
                    ans = min(ans,1 + dp[index + 1][1]);
                }
                dp[index][Swapped] = ans;
            }
        }
        return dp[1][0];
    }

    int solveOptimal(vector<int>& nums1, vector<int>& nums2) {
        int n = nums1.size();
        int Swap = 0;
        int noSwap = 0;
        int currSwap = 0;
        int currnoSwap = 0;

        for (int index = n - 1; index >= 1; index--) {
            for (int Swapped = 1; Swapped >= 0; Swapped--) {
                int ans = INT_MAX;
                int prev1 = nums1[index - 1];
                int prev2 = nums2[index - 1];
                // Catch
                if (Swapped)
                    swap(prev1, prev2);

                // No Swap
                if (nums1[index] > prev1 && nums2[index] > prev2) {
                    ans = noSwap;
                }

                if (nums1[index] > prev2 && nums2[index] > prev1) {
                    ans = min(ans,1 + Swap);
                }

                if(Swapped)
                    currSwap = ans;
                else 
                    currnoSwap = ans;
            }
            Swap = currSwap;
            noSwap = currnoSwap;
        }
        return min(Swap, noSwap);
    }

public:
    int minSwap(vector<int>& nums1, vector<int>& nums2) {
        ios_base::sync_with_stdio(false);
        cin.tie(0);
        cout.tie(0);
        nums1.insert(nums1.begin(), -1);
        nums2.insert(nums2.begin(), -1);
        // vector<vector<int>> dp(nums1.size(), vector<int>(2, -1));
        return solveOptimal(nums1, nums2);
    }
};