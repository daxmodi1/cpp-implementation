/**
 * @file
 * @brief Data-structure and algorithm practice example for edit distance.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    int solve(string& a, string& b, int i, int j, vector<vector<int>>& dp) {
        if (i == a.length()) {
            return b.length() - j;
        }
        if (j == b.length()) {
            return a.length() - i;
        }
        if (dp[i][j] != -1)
            return dp[i][j];
        int ans = 0;
        if (a[i] == b[j]) {
            return solve(a, b, i + 1, j + 1, dp);
        } else {
            int insertAns = 1 + solve(a, b, i, j + 1, dp);
            int deleteAns = 1 + solve(a, b, i + 1, j, dp);
            int replaceAns = 1 + solve(a, b, i + 1, j + 1, dp);

            ans = min(insertAns, min(deleteAns, replaceAns));
        }
        return dp[i][j] = ans;
    }

    int solveTab(string a, string b) {
        int n = a.size();
        int m = b.size();
        vector<vector<int>> dp(n + 1, vector<int>(m + 1, 0));

        for (int j = 0; j < b.length(); j++) {
            dp[a.length()][j] = b.length() - j;
        }
        for (int i = 0; i < a.length(); i++) {
            dp[i][b.length()] = a.length() - i;
        }
        for (int i = n - 1; i >= 0; i--) {
            for (int j = m - 1; j >= 0; j--) {
                int ans = 0;
                if (a[i] == b[j]) {
                    ans = dp[i+1][j+1];
                } else {
                    int insertAns = 1 + dp[i][j+1];
                    int deleteAns = 1 + dp[i+1][j];
                    int replaceAns = 1 + dp[i+1][j+1];

                    ans = min(insertAns, min(deleteAns, replaceAns));
                }
                dp[i][j] = ans;
            }
        }
        return dp[0][0];
    }

    int solveOptimal(string& a, string& b) {
        int n = a.size();
        int m = b.size();
        vector<int> curr(m + 1, 0);
        vector<int> next(m + 1, 0);

        for (int j = 0; j < b.length(); j++) {
            next[j] = b.length() - j;
        }
        for (int i = n - 1; i >= 0; i--) {
            for (int j = m - 1; j >= 0; j--) {
                curr[b.length()] = a.length() - i;
                int ans = 0;
                if (a[i] == b[j]) {
                    ans = next[j+1];
                } else {
                    int insertAns = 1 + curr[j+1];
                    int deleteAns = 1 + next[j];
                    int replaceAns = 1 + next[j+1];

                    ans = min(insertAns, min(deleteAns, replaceAns));
                }
                curr[j] = ans;
            }
            next = curr;
        }
        return next[0];
    }
    int minDistance(string word1, string word2) {
        if(word1.length() == 0) 
            return word2.length();
        if(word2.length() == 0) 
            return word1.length();
        ios_base::sync_with_stdio(false);
        cin.tie(0);
        cout.tie(0);
        return solveOptimal(word1, word2);
    }
};