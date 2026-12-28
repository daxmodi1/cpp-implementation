/**
 * @file
 * @brief Data-structure and algorithm practice example for word search ii.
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
    int solve(unordered_map<int, list<int>> &adj, int dest) {

        queue<pair<int, int>> q;
        unordered_map<int, bool> vis;
        q.push({1, 0});
        
        while(!q.empty()) {
            int pos = q.front().first;
            int lvl = q.front().second;
            vis[pos] = true;
            q.pop();

            for(auto nbr: adj[pos]) {
                if(!vis[nbr]) {
                    if(nbr == dest) {
                        return lvl + 1;
                    }
                    q.push({nbr, lvl + 1});
                }
            }
        }
        return 0;
    }
    int snakesAndLadders(vector<vector<int>>& board) {
        unordered_map<int, int> sl;
        unordered_map<int, list<int>> adj;
        int n = board.size();
        int curr = 1;
        for(int i = 0; i < n; i++) {
            for(int j = 0; j < n; j++) {
                for(int k = curr + 1; k <= curr + 6; k++) {
                    if (k <= pow(n,2)) {
                        adj[curr].push_back(k);
                    }                   
                }

                if(board[i][j] != -1) {
                    sl[curr] = board[i][j];
                }
                curr++;
            }
        }

        return solve(adj, n * n);
    }
};

