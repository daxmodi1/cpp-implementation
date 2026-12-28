/**
 * @file
 * @brief Data-structure and algorithm practice example for maximum height of stacking cuboid.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

// This question is solved by the logic of the longest increasing subsequence
#include<bits/stdc++.h>
using namespace std;


class Solution {
public:
    bool check(const vector<int>& base, const vector<int>& newBox) {
        return newBox[0] <= base[0] && newBox[1] <= base[1] && newBox[2] <= base[2];
    }

    int solveTab2(const vector<vector<int>>& nums) {
        int n = nums.size();
        vector<int> currRow(n + 1, 0);
        vector<int> nextRow(n + 1, 0);

        for (int curr = n - 1; curr >= 0; curr--) {
            for (int prev = curr - 1; prev >= -1; prev--) {
                int include = 0;
                if (prev == -1 || check(nums[curr], nums[prev])) {
                    include = nums[curr][2] + nextRow[curr + 1];
                }
                int exclude = nextRow[prev + 1];
                currRow[prev + 1] = max(include, exclude);
            }
            nextRow = currRow;
        }
        return nextRow[0];
    }

    int maxHeight(vector<vector<int>>& cuboids) {
        for (auto& cuboid : cuboids) {
            sort(cuboid.begin(), cuboid.end());
        }
        sort(cuboids.begin(), cuboids.end());
        return solveTab2(cuboids);
    }
};




