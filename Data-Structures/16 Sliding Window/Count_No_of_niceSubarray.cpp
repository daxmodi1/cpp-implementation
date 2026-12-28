/**
 * @file
 * @brief Data-structure and algorithm practice example for count no of nice subarray.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<bits/stdc++.h>
using namespace std;

int main()
{
   
    return 0;
}


class Solution {
public:
    int f(vector<int>& nums, int k) {
        int res = 0, i = 0, n = nums.size();

        for (int j = 0; j < n; j++) {
            k -= nums[j] % 2;
            while (k < 0)
                k += nums[i++] % 2;
            res += j - i + 1;
        }
        return res;
    }

    int numberOfSubarrays(vector<int>& nums, int k) {
        return f(nums, k) - f(nums, k - 1);
    }
};