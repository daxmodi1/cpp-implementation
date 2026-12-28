/**
 * @file
 * @brief Introduces Fibonacci dynamic programming with memoization and tabulation.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

// there are 2 approches in dp:
// 1. recurrtion + memoization (top-down)
// 2. tabulation (bottom-up)
// 3. space optimization

// when to apply dp to the problem
// 1. if you find overlapping subproblem 

#include<bits/stdc++.h>
using namespace std;

// solveing by first approach recurrtion + memoization
class Solution {
    int fibo(int n, vector<int> &dp) {
        if( n <= 1) {
            return n;
        }
        if(dp[n] != -1) return dp[n];

        return dp[n] = fibo(n-1, dp) + fibo(n-2, dp);
    }

public:
    int fib(int n) {
        vector<int> dp(n+1, -1);
        return fibo(n, dp);
    }
};

// solving by second approach tabulation
class Solution {
public:
    int fib(int n) {
        if(n <= 1) {
            return n;
        }
        vector<int> dp(n+1);
        dp[0] = 0;
        dp[1] = 1;

        for(int i = 2; i <= n; i++) {
            dp[i] = dp[i-1] + dp[i-2];
        }
        return dp[n];
    }
};

// space optimization
class Solution {
public:
    int fib(int n) {
        if( n <= 1) return n;

        int n1 = 0;
        int n2 = 1;

        for(int i = 2; i <= n; i++) {
            int n3 = n1 + n2;
            n2 = n3;
            n2 = n1;
        }

        
    }
};