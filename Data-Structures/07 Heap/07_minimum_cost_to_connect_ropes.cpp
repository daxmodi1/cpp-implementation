/**
 * @file
 * @brief Data-structure and algorithm practice example for minimum cosr of rops.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<bits/stdc++.h>
using namespace std;
class Node {
    public:
        int data;
        Node* left;
        Node* right;

    Node(int d) {
        this -> data = d;
        this -> left = NULL;
        this -> right = NULL;
    }
};

class Solution
{
    public:
    long long minCost(long long arr[], long long n) {
        priority_queue<long long , vector<long long>, greater<long long>> pq;
        
        for(int i = 0; i < n; i++) {
            pq.push(arr[i]);
        }
        
        long long cost = 0;
        
        while(pq.size() > 1) {
            long long a = pq.top();
            pq.pop();
            
            long long b = pq.top();
            pq.pop();
            
            long long sum = a + b;
            
            cost += sum;
            pq.push(sum);
        }
        return cost;
    }
};