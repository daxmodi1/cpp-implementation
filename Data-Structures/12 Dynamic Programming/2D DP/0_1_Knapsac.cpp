/**
 * @file
 * @brief Data-structure and algorithm practice example for knapsack.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<bits/stdc++.h>
using namespace std;

// Normal recursion
int solve(vector<int> &weight, vector<int> &value,int idx, int capacity) {
    // base case
    // if only one item is remaining to steal then just compare it with remaining knapsack capicity
    if(idx == 0) {
        if(weight[0] <= capacity) {
            return value[0];
        }
        else {
            return 0;
        }
    }
    
    // Include call in the given function
    int include = 0;
    if(weight[idx] <= capacity) {
        include = value[idx] + solve(weight, value, idx - 1, capacity - weight[idx]);
    }

    // exclude call in the given function
    int exclude = 0 + solve(weight, value, idx - 1, capacity);

    return max(include, exclude);
    
}

// Memoization
int solveMem(vector<int> &weight, vector<int> &value, int idx, int capacity,vector<vector<int>> &dp) {
    // base case
    // if only one item is remaining to steal then just compare it with remaining knapsack capicity
    if(idx == 0) {
        if(weight[0] <= capacity) {
            return value[0];
        }
        else {
            return 0;
        }
    }
    if(dp[idx][capacity] != -1) return dp[idx][capacity];
    // Include call in the given function
    int include = 0;
    if(weight[idx] <= capacity) {
        include = value[idx] + solveMem(weight, value, idx - 1, capacity - weight[idx], dp);
    }

    // exclude call in the given function
    int exclude = 0 + solveMem(weight, value, idx - 1, capacity, dp);

    return dp[idx][capacity] = max(include, exclude);
    
}

// tabulation
int solveTab(vector<int> &weight, vector<int> &value, int capacity) {
    // create a dp array
    vector<vector<int>> dp(weight.size(), vector<int>(capacity + 1, 0));

    // anaylizing the base case
    for(int i = weight[0]; i <= capacity; i++) {
        if(weight[0] <= i) {
            dp[0][i] = value[0];
        }
        else {
            dp[0][i] = 0;
        }       
    }

    for(int idx = 1; idx < weight.size(); idx++) {
        for(int w = 0; w <= capacity; w++) {
            int include = 0;
            if(weight[idx] <= w) {
                include = value[idx] + dp[idx - 1][w - weight[idx]];
            }
            // exclude call in the given function
            int exclude = 0 + dp[idx-1][w];
            dp[idx][w] = max(include, exclude);        
        }
    }
    return dp[weight.size() - 1][capacity];
}

int solveSO(vector<int> &weight, vector<int> &value, int capacity) {
    // create a dp array
    vector<int> prev(capacity + 1, 0);
    vector<int> curr(capacity + 1, 0);

    // analyzing the base case
    for(int i = weight[0]; i <= capacity; i++) {
        if(weight[0] <= i) {
            prev[i] = value[0];
        }
    }

    for(int idx = 1; idx < weight.size(); idx++) {
        for(int w = 0; w <= capacity; w++) {
            int include = 0;
            if(weight[idx] <= w) {
                include = value[idx] + prev[w - weight[idx]];
            }
            // exclude case
            int exclude = prev[w];
            curr[w] = max(include, exclude);
        }
        prev = curr; // update prev to curr for the next iteration
    }
    return prev[capacity];
}


int knapsack(vector<int> weight, vector<int> value, int n, int maxWeight) 
{
    vector<vector<int> > dp(n, vector<int>(maxWeight + 1, -1));
    return solveTab(weight, value, maxWeight);
}