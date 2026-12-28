/**
 * @file
 * @brief Reusable depth-first search algorithm template.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<bits/stdc++.h>
using namespace std;

void dfs(const vector<vector<int>>& adj, int u, vector<bool>& v, int l) {
    v[u] = true;
    cout << "Node: " << u << ", Level: " << l << endl;

    for (int vtx : adj[u]) {
        if (!v[vtx]) {
            dfs(adj, vtx, v, l + 1);
        }
    }
}

void dfs_grid(int r, int c, vector<vector<char>>& grid, vector<vector<int>>& vis) {
    int n = grid.size();
    int m = grid[0].size();

    vis[r][c] = 1;

    int dr[] = {-1, 0, 1, 0};
    int dc[] = {0, 1, 0, -1};

    for(int i = 0; i < 4; i++) {
        int nr = r + dr[i];
        int nc = c + dc[i];

        if(nr >= 0 && nr < n && nc >= 0 && nc < m &&
            !vis[nr][nc] && grid[nr][nc] == '1') {
            dfs_grid(nr, nc, grid, vis);
        }
    }
}