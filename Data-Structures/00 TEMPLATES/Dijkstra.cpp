/**
 * @file
 * @brief Reusable Dijkstra shortest-path algorithm template.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<bits/stdc++.h>
using namespace std;


int dijkstra(vector<vector<int>>& g, int x, int y, int n, int m) {
    vector<vector<int>> d(m, vector<int>(n, INT_MAX));
    vector<pair<int, int>> dir = {{0, 1}, {1, 0}, {0, -1}, {-1, 0}};
    priority_queue<tuple<int, int, int>, vector<tuple<int, int, int>>, greater<tuple<int, int, int>>> pq;
    pq.push({d[x][y], x, y});

    while (!pq.empty()) {
        auto [c, x, y] = pq.top();
        pq.pop();

        if (x == n && y == m) {
            return c;
        }

        for (auto [dx,dy]: dir) {
            int nx = x + dx, ny = y + dy;
            if (nx >= 0 && nx < m && ny >= 0 && ny < n) {
                int tc = c + g[nx][ny];
                if (tc < d[nx][ny]) {
                    d[nx][ny] = tc;
                    pq.push({tc, nx, ny});
                }
            }
        }
    }
    return -1;
}


int dijkstra(int n, vector<vector<pair<int, int>>>& adj, int src) {
    vector<int> dist(n, INT_MAX);
    dist[src] = 0;
    priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;
    pq.push({0, src});
    while (!pq.empty()) {
        int u = pq.top().second;
        int c = pq.top().first;
        if(u == n-1) return c;
        pq.pop();
        for (auto& edge : adj[u]) {
            int v = edge.first;
            int w = edge.second;
            if (dist[u] + w < dist[v]) {
                dist[v] = dist[u] + w;
                pq.push({dist[v], v});
            }
        }
    }
    return dist[n-1];
}
 