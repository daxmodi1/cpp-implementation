/**
 * @file
 * @brief Data-structure and algorithm practice example for n queen.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<bits/stdc++.h>
using namespace std;

int main()
{
   
    return 0;
}

class Solution {
    vector<vector<string> >ans;
    vector<bool> col;
    vector<bool> udig;
    vector<bool> ldig;

public:

    void solve(int r, vector<string> &board, int n) {
        if(r == n){
            ans.push_back(board);
            return ;
        }

        for(int c = 0; c < n; c++) {
            if(!col[c] and !udig[r + c] and !ldig[ n - 1 + r - c]) {
                col[c] = udig[r + c] = ldig[n - 1 + r - c] = true;
                board[r][c] = 'Q';
                solve(r + 1, board, n);
                board[r][c] = '.';
                col[c] = udig[r + c] = ldig[n - 1 + r - c] = false;
            }
        }
    }
    vector<vector<string>> solveNQueens(int n) {
        int r = 0;
        col = vector<bool> (n,false);
        udig = vector<bool> (2*n - 1, false);
        ldig = vector<bool> (2*n - 1, false);


        vector<string> board(n, string(n,'.'));
        solve(r, board, n);

        return ans;
    }
};
