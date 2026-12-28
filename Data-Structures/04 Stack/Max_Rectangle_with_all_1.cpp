/**
 * @file
 * @brief Data-structure and algorithm practice example for max rectangle with all 1.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<bits/stdc++.h>
using namespace std;

int main()
{
   
    return 0;
}

class Solution {
    vector<int> nextSmaller(vector<int>& arr, int n) {
        vector<int> ans(arr.size());
        stack<int> s;
        s.push(-1);

        for (int i = n - 1; i >= 0; i--) {
            int curr = arr[i];

            while (s.top() != -1 and arr[s.top()] >= curr) {
                s.pop();
            }

            ans[i] = s.top();
            s.push(i);
        }
        return ans;
    }

    vector<int> prevSmaller(vector<int>& arr, int n) {
        ios_base::sync_with_stdio(false);
        cin.tie(0);
        cout.tie(0);
        vector<int> ans(arr.size());
        stack<int> s;
        s.push(-1);

        for (int i = 0; i < n; i++) {
            int curr = arr[i];

            while (s.top() != -1 and arr[s.top()] >= curr) {
                s.pop();
            }

            ans[i] = s.top();
            s.push(i);
        }
        return ans;
    }

    int largestRectangleArea(vector<int>& heights) {
        int n = heights.size();

        vector<int> next(n);
        next = nextSmaller(heights, n);

        vector<int> prev(n);
        prev = prevSmaller(heights, n);

        int area = -1;
        for (int i = 0; i < n; i++) {
            int l = heights[i];
            if (next[i] == -1) {
                next[i] = n;
            }
            int b = next[i] - prev[i] - 1;

            int curr = l * b;

            area = max(area, curr);
        }

        return area;
    }
public:
    int maximalRectangle(vector<vector<char>>& matrix) {
        vector<int> histogram(matrix[0].size(), 0);
        int ans = 0;
        for(int i = 0; i < matrix.size(); i++) {
            for(int j = 0; j < matrix[0].size(); j++) {
                if(matrix[i][j] == '1') {
                    histogram[j]++;
                }
                else {
                    histogram[j] = 0;
                }
            }
            ans = max(ans, largestRectangleArea(histogram));
        }
        return ans;
    }
};