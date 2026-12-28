/**
 * @file
 * @brief Reusable prefix-sum algorithm template.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<bits/stdc++.h>
using namespace std;

vector<long long> Pfsum(vector<int>& arr) {
    int n = arr.size();
    vector<long long> prefixSum(n + 1, 0); 

    for (int i = 1; i <= n; ++i) {
        prefixSum[i] = prefixSum[i - 1] + arr[i - 1];
    }
    return prefixSum;
}