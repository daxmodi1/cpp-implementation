/**
 * @file
 * @brief Data-structure and algorithm practice example for sub array with k diff int.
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
    int ans = 0;
    int i = 0, j = 0;
    unordered_map<int, int> mp;

    while(j < nums.size()) {
        mp[nums[j]]++;
        while(mp.size() > k) {
            mp[nums[i]]--;
            if(mp[nums[i]] == 0) {
                mp.erase(nums[i]);
            }
            i++;
        }
        ans += j - i + 1; 
        j++;
    }
    return ans;
}

    int subarraysWithKDistinct(vector<int>& nums, int k) {
        return f(nums, k) - f(nums, k - 1);
    }
};