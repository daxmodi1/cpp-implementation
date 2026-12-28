/**
 * @file
 * @brief Data-structure and algorithm practice example for smallest range in ksorted list.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<bits/stdc++.h>
using namespace std;

int main()
{
   
    return 0;
}
class node {
    public:
    int data;
    int i;
    int j;
    
    node(int data, int i, int j) {
        this->data = data;
        this->i = i;
        this->j = j;
    }
    
};

class compare {
    public:
        bool operator() (node* a, node* b) {
            return a->data > b->data;
        }
};

class Solution {
public:
    vector<int> smallestRange(vector<vector<int>>& nums) {
        int mini = INT_MAX, maxi = INT_MIN;

        priority_queue < node*, vector<node*>, compare > minHeap;


        for(int i = 0; i < nums.size(); i++) {
            node* tmp = new node(nums[i][0], i, 0);
            maxi = max(maxi, nums[i][0]);
            mini = min(mini, nums[i][0]);
            minHeap.push(tmp);
        }

        int start = mini, end = maxi;

        while(!minHeap.empty()) {
            node* tmp = minHeap.top();
            minHeap.pop();

            mini = tmp->data;

            if(maxi - mini < end - start) {
                start = mini;
            }

            if(tmp->j < nums[tmp->i].size()) {
                maxi = max(maxi, nums[tmp->i][tmp->j + 1]);
                minHeap.push(new node(nums[tmp->i][tmp->j + 1], tmp->i, tmp->j + 1));
            }
            else {
                break;
            }
        }

        return {start, end};
    }
};