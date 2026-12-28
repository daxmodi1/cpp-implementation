/**
 * @file
 * @brief Minimum-subarray removal solution for a divisible-sum problem.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<bits/stdc++.h>
using namespace std;


class Solution {
public:
    int minSubarray(vector<int>& nums, int p) {
        long totalSum = 0;
        for (int num : nums) {
            totalSum += num;
        }

        int rem = totalSum % p;
        if (rem == 0) return 0; 

        unordered_map<int, int> pf;
        pf[0] = -1; 
        long pfsum = 0;
        int ans = nums.size();

        for (int i = 0; i < nums.size(); ++i) {
            pfsum += nums[i];
            int mod = pfsum % p;
            int t = (mod - rem + p) % p;

            if (pf.find(t) != pf.end()) {
                ans = min(ans, i - pf[t]);
            }
            pf[mod] = i;
        }

        return ans == nums.size() ? -1 : ans;
    }
};