/**
 * @file
 * @brief Data-structure and algorithm practice example for kosaraju's algo.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<bits/stdc++.h>
using namespace std;

/*
what is strongly connected componets ?? 
-> it is the comoponent of the graph where from each node you can cover every node of the componet

Kosaraju's algorithm :-> it is used to find the strongly connected components in the graph

steps for kosaraju : 
1) first find topological sort of the graph
2) after that reverse the all edges of the graph (due to the reverse nature of topological sort)
3) after that call for dfs in the topological order and count that how much times dfs called
*/ 
void dfs(int node, unordered_map<int, bool> &vis, stack<int> &st, unordered_map<int, list<int> > &adj) {
    vis[node] = true;

    for(auto nbr: adj[node]) {
        if(!vis[nbr]) {
            dfs(nbr, vis, st, adj);
        }
    }

    st.push(node);
}

void revDfs(int node, unordered_map<int , bool> &vis, unordered_map<int, list<int> > &adj) {
    vis[node] = true;

    for(auto nbr: adj[node]) {
        if(!vis[nbr]) {
            revDfs(nbr, vis, adj);
        }
    }
}

int stronglyConnectedComponents(int v, vector<vector<int>> &edges)
{
    unordered_map<int, list<int> > adj;

    for(int i = 0; i < edges.size(); i++) {
        int u = edges[i][0];
        int v = edges[i][1];

        adj[u].push_back(v);
    }

    // sorting topologically
    stack<int> st;
    unordered_map<int, bool> vis;

    for(int i = 0; i <v; i++) {
        if(!vis[i]) {
            dfs(i, vis, st, adj);
        }
    }

    // taking transpose of the graph
    unordered_map<int, list<int> > transpose;
    for(int i = 0; i < v; i++) {
        for(auto nbr: adj[i]) {
            transpose[nbr].push_back(i);
        }
    }

    vis.clear();
    int count = 0;
    while(!st.empty()) {
        int top = st.top();
        st.pop();
        if(!vis[top]) {
            count++;
            revDfs(top, vis, transpose);
        }
    }

    return count;
}
int main()
{
   
    return 0;
}
