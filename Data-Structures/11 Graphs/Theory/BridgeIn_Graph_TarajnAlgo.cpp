/**
 * @file
 * @brief Data-structure and algorithm practice example for bridge in graph tarajn algo.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<bits/stdc++.h>
using namespace std;


// Tarjan's algorithm :-> it is used to find the bridges in the graph
// what is bridge :-> bridges are those edges b/w two nodes, that if we remove , graph can be broke into
//                    two compon 
class Solution {

    void dfs(int node, int &parent, int &timer, vector<int> &disc, vector<int> &low, unordered_map<int, bool> &vis,
    unordered_map<int, list<int> > &adj, vector<vector<int>> &res) {
        vis[node] = true;
        disc[node] = timer;
        low[node] = timer;
        timer++;

        for(auto nbr: adj[node]) {
            // If the neighbour is the parent of the given node
            if(nbr == parent) {
                continue;
            }
            // if node is not visited
            if(!vis[nbr]) {
                dfs(nbr, node, timer, disc, low, vis, adj, res);
                low[node] = min(low[node], low[nbr]);
                // check that the edge is bridge or not

                if(low[nbr] > disc[node]) {
                    res.push_back({nbr, node});
                }

            }
            // if node is alredy visited and also not the parent then it will be the case of the back edge
            else {
                low[node] = min(low[node], disc[nbr]);
            }
        }
        
    }


public:
    vector<vector<int>> criticalConnections(int n, vector<vector<int>>& connections) {
        unordered_map<int, list<int> > adj;

        for(int i = 0; i < connections.size(); i++) {
            int u = connections[i][0];
            int v = connections[i][1];

            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        // discovered time array, lowest time array , visited array, parent , and timer
        vector<int> disc(n,-1);
        vector<int> low(n,-1);
        unordered_map<int, bool> visited;
        int parent = -1;
        int timer = 0;
        vector<vector<int>> res;
        for(int i = 0; i < n; i++) {
            if(!visited[i]) {
                dfs(i, parent, timer, disc, low, visited, adj, res);
            }
        }
        return res;
    }
};
int main()
{
   
    return 0;
}