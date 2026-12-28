/**
 * @file
 * @brief Data-structure and algorithm practice example for prims algo.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include <bits/stdc++.h>
using namespace std;

vector<pair<pair<int,int>, int>> primMST(int n, vector<pair<pair<int,int>, int>> &edges) {

    // adjacency list
    vector<vector<pair<int,int>>> adj(n + 1);
    for (auto &e : edges) {
        int u = e.first.first;
        int v = e.first.second;
        int w = e.second;

        adj[u].push_back({v, w});
        adj[v].push_back({u, w});
    }

    vector<int> key(n + 1, INT_MAX);   // min weight to reach node
    vector<int> parent(n + 1, -1);     // store MST
    vector<bool> mst(n + 1, false);    // visited

    // min heap: {key, node}
    priority_queue<pair<int,int>, vector<pair<int,int>>, greater<>> pq;

    key[1] = 0;
    pq.push({0, 1});

    while (!pq.empty()) {
        int u = pq.top().second;
        pq.pop();

        if (mst[u]) continue;
        mst[u] = true;

        for (auto &nbr : adj[u]) {
            int v = nbr.first;
            int w = nbr.second;

            if (!mst[v] && w < key[v]) {
                key[v] = w;
                parent[v] = u;
                pq.push({key[v], v});
            }
        }
    }

    // build answer
    vector<pair<pair<int,int>, int>> ans;
    for (int i = 2; i <= n; i++) {
        ans.push_back({{parent[i], i}, key[i]});
    }

    return ans;
}