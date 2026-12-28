/**
 * @file
 * @brief Reusable breadth-first search algorithm template.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<bits/stdc++.h>
using namespace std;

void bfs(const vector<vector<int>>& g, int r, int c) {
    int n = g.size(), m = g[0].size();
    vector<vector<bool>> v(n, vector<bool>(m, false));
    queue<pair<pair<int, int>, int>> q;
    vector<pair<int, int>> d = {{0, 1}, {1, 0}, {0, -1}, {-1, 0}};

    q.push({{r, c}, 0});
    v[r][c] = true;

    while (!q.empty()) {
        auto [p, l] = q.front();
        q.pop();
        auto [x, y] = p;
        for (auto [dx, dy] : d) {
            int nx = x + dx, ny = y + dy;
            if (nx >= 0 && nx < n && ny >= 0 && ny < m && !v[nx][ny] && g[nx][ny] == 1) {
                v[nx][ny] = true;
                q.push({{nx, ny}, l + 1});
            }
        }
    }
}

void bfs(const vector<vector<int>>& adj, int s) {
    int n = adj.size();
    vector<bool> v(n, false);
    queue<pair<int, int>> q;

    q.push({s, 0});
    v[s] = true;

    while (!q.empty()) {
        auto [u, l] = q.front();
        q.pop();

        for (int nbr : adj[u]) {
            if (!v[nbr]) {
                v[nbr] = true;
                q.push({nbr, l + 1});
            }
        }
    }
}