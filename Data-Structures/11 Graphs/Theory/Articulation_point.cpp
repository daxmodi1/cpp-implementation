/**
 * @file
 * @brief Data-structure and algorithm practice example for articulation point.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<bits/stdc++.h>
using namespace std;

void dfs(int node, int parent, int &timer, vector<int> &low, vector<int> &disc
        , vector<bool> &vis, vector<int> &ap, vector< vector<int>> &adj) {
    vis[node] = true;
    disc[node] = low[node] = timer++;
    int child = 0;
    for(auto nbr: adj[node]) {
        if(nbr == parent) continue;

        if(!vis[nbr]) {
            dfs(nbr, node, timer, low, disc, vis, ap, adj);
            low[node] = min(low[node], low[nbr]);

            if(low[nbr] >= disc[node] and parent != -1) {
                ap[node] = 1;
            }
            child++;
        }
        else{
            low[node] = min(disc[nbr], low[node]);
        }
    }

    if(parent == -1 and child > 1) {
        ap[node] = 1;
    }
}

int main()
{      
    int n = 5;
    int e = 5;
    vector<pair<int, int>> edges;

    edges.push_back(make_pair(0,3));
    edges.push_back(make_pair(3,4));
    edges.push_back(make_pair(0,4));
    edges.push_back(make_pair(0,1));
    edges.push_back(make_pair(1,2));
    
    vector<vector<int>> adj(n);
    for(auto n: edges) {
        adj[n.first].push_back(n.second);
        adj[n.second].push_back(n.first);
    }
    vector<int> low(n, -1);
    vector<int> disc(n, -1);
    vector<bool> vis(n, false);
    vector<int> ap(n,0);
    int timer = 0;

    for(int i = 0; i < n; i++) {
        if(!vis[i]) {
            dfs(i, -1, timer, low, disc, vis, ap, adj);
        }
    }

    cout << "Articulation points: ";
    for(int i = 0; i < ap.size(); i++) {
        if(ap[i]) {
            cout << i <<  " ";
        }
    }
    return 0;
}