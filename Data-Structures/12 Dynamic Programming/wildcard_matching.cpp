/**
 * @file
 * @brief Data-structure and algorithm practice example for wildcard matching.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<bits/stdc++.h>
using namespace std;
class Solution {

    bool solve(string& s, string& p, int i, int j, vector<vector<int>>& dp) {
        if (i < 0 && j < 0) {
            return true;
        }
        if (i >= 0 && j < 0) {
            return false;
        }
        if (i < 0 && j >= 0) {
            for (int k = 0; k <= j; k++) {
                if (p[k] != '*')
                    return false;
            }
            return true;
        }
        if (dp[i][j] != -1)
            return dp[i][j];
        if (s[i] == p[j] || p[j] == '?') {
            return dp[i][j] = solve(s, p, i - 1, j - 1, dp);
        } else if (p[j] == '*') {
            return dp[i][j] =
                       (solve(s, p, i - 1, j, dp) || solve(s, p, i, j - 1, dp));
        } else {
            return dp[i][j] = false;
        }
    }
    bool solveTab(string s, string p) {
        vector<vector<bool>> dp(s.size() + 1,
                                vector<bool>(p.size() + 1, false));
        dp[0][0] = true;

        for (int j = 1; j <= p.length(); j++) {
            if (p[j - 1] == '*') {
                dp[0][j] = dp[0][j - 1];
            }
        }

        for (int i = 1; i <= s.length(); i++) {
            for (int j = 1; j <= p.length(); j++) {
                if (p[j - 1] == s[i - 1] || p[j - 1] == '?') {
                    dp[i][j] = dp[i - 1][j - 1];
                } else if (p[j - 1] == '*') {
                    dp[i][j] = dp[i - 1][j] || dp[i][j - 1];
                } else {
                    dp[i][j] = false;
                }
            }
        }
        return dp[s.size()][p.size()];
    }
public:
    bool isMatch(string s, string p) {
        ios_base::sync_with_stdio(false);
        cin.tie(0);
        cout.tie(0);
        return solveTab(s, p);
    }
};
