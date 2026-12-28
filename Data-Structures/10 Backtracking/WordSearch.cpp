/**
 * @file
 * @brief Data-structure and algorithm practice example for word search.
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
    bool isSafe(int ni, int nj, vector<vector<char>> &board, int idx, vector<vector<bool> > &visited, string word ) {
        if((ni >= 0 and ni < board.size()) and (nj >= 0 and nj < board[0].size()) and board[ni][nj] == word[idx] and !visited[ni][nj]) {
            return true;
        }
        return false;
    }
    bool backtrack(int i, int j, vector<vector<char>> &board, int idx, vector<vector<bool> > &visited, string word) {

        if(idx == word.length()) {
            return true;
        }
        
        visited[i][j] = true;
        if(isSafe(i+1, j, board, idx, visited, word)) {
            return backtrack(i+1, j, board, idx + 1, visited, word);
        }
        if(isSafe(i, j - 1, board, idx, visited, word)) {
            return backtrack(i, j-1, board, idx + 1, visited, word);
        }
        if(isSafe(i, j + 1, board, idx, visited, word)) {
            return backtrack(i, j + 1, board, idx + 1, visited, word);
        }
        if(isSafe(i - 1, j , board, idx, visited, word)) {
            return backtrack(i - 1, j, board, idx + 1, visited, word);
        }
        visited[i][j] = false;
        return false;
    }
    bool exist(vector<vector<char>>& board, string word) {
        int m = board.size();
        int n = board[0].size();
        vector<vector<bool> > visited(m, vector<bool> (n,false));
        

        for(int i = 0; i < m; i++) {
            for(int j = 0; j < n; j++) {
                if(board[i][j] == word[0]) {
                    if(backtrack(i,j,board, 1, visited, word)) {
                        return true;
                    }
                }
            }
        }
        return false;
    }
};