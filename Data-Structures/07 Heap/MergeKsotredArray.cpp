/**
 * @file
 * @brief Data-structure and algorithm practice example for merge ksotred array.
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

// Time Complexity => O(n*klogk) = O(nlogk)
// space complexity => O(k)

class compare {
    public:
        bool operator() (node* a, node* b) {
            return a->data > b->data;
        }
};
class Solution
{
    public:
    vector<int> mergeKArrays(vector<vector<int>> arr, int k)
    {
        priority_queue<node*, vector<node*>, compare> minHeap;
        
        for(int i = 0; i < k; i++) {
            node* tmp = new node(arr[i][0], i, 0);
            minHeap.push(tmp);
        }
        
        vector<int> ans;
        while(minHeap.size() > 0) {
            node* tmp = minHeap.top();
            ans.push_back(tmp->data);
            minHeap.pop();
            
            int i = tmp->i;
            int j = tmp->j;
            
            if(j + 1 < arr[i].size()) {
                node* next = new node(arr[i][j+1], i, j+1);
                minHeap.push(next);
            }
        }
        
        return ans;
    }
};