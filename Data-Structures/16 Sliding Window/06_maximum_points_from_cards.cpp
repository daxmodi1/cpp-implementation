/**
 * @file
 * @brief Data-structure and algorithm practice example for max point obtain from card.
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
    int maxScore(vector<int>& arr, int k) {
        if (k == arr.size()) {
            return accumulate(arr.begin(), arr.end(), 0);
        }
        int window = arr.size() - k;
        int sum = 0;
        for (int i = 0; i < window; i++) {
            sum += arr[i];
        }
        int mini = sum;
        for (int i = 1; i <= k; i++) {
            sum += arr[window + i - 1] - arr[i - 1];
            mini = min(mini, sum);
        }

        return accumulate(arr.begin(), arr.end(), 0) - mini;
    }
};
