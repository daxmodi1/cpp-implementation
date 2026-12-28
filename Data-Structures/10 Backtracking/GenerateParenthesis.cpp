/**
 * @file
 * @brief Data-structure and algorithm practice example for generate parenthesis.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<bits/stdc++.h>
using namespace std;

int main()
{
   
    return 0;
}

class Solution {
    vector<string> ans;
public:

    void backtrack(int lp, int rp, int n, string tmp) {
        if(lp + rp == 2*n) {
            ans.push_back(tmp);
        }

        if(lp < n) {
            backtrack(lp+1, rp, n, tmp + '(');
        }

        if(rp < lp) {
            backtrack(lp, rp + 1, n, tmp + ')');
        }
    }

    vector<string> generateParenthesis(int n) {
        int lftp = 0;
        int rightp = 0;
        string tmp;
        backtrack(lftp, rightp, n, tmp);

        return ans;
    }
};