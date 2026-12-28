/**
 * @file
 * @brief Data-structure and algorithm practice example for kth largest element.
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
    int findKthLargest(vector<int>& nums, int k) {
        // Syntax of the min heap priority queue
        priority_queue<int, vector<int>, greater<int> > q(nums.begin(), nums.begin() + k);


        for(int i = k; i < nums.size(); i++) {
            if(nums[i] > q.top()) {
                q.pop();
                q.push(nums[i]);
            }
        }

        return q.top();
    }
};