/**
 * @file
 * @brief Data-structure and algorithm practice example for shortest path binary matrix.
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
    int shortestPathBinaryMatrix(vector<vector<int>>& grid) {
        if(grid[0][0] == 1) return -1;
        int n = grid.size();
        queue<pair<pair<int,int>, int>> q;
        q.push({{0, 0}, 1});
        grid[0][0] = 1;
        int dirX[] = {-1, -1, -1, 0, 1, 1, 1, 0};
        int dirY[] = {-1, 0, 1, 1, 1, 0, -1, -1};
        while(!q.empty()) {
            int x = q.front().first.first;
            int y = q.front().first.second;
            int level = q.front().second;
            q.pop();
            if(x == n - 1 && y == n - 1) return level;
            // traversing in 8 directions
            for(int i = 0; i < 8; i++) {
                int nr = x + dirX[i];
                int nc = y + dirY[i];

                if(nr >= 0 && nc >= 0 && nr < n && nc < n && !grid[nr][nc]) {
                    grid[nr][nc] = 1;
                    q.push({{nr, nc}, level + 1});
                }
            }
        }
        return -1;
    }
};