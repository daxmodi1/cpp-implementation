/**
 * @file
 * @brief Data-structure and algorithm practice example for krushkal algo.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */


#include<bits/stdc++.h>
using namespace std;

bool cmp(vector<int> &a, vector<int> &b) {
    return a[2] < b[2];
}

// Union set
void makeSet(vector<int> &parent, vector<int> &rank) {
    for(int i =0; i < parent.size(); i++) {
        parent[i] = i;
        rank[i] = 0;
    }
}

int findParent(vector<int> &parent, int node) {
    if(parent[node] == node) {
        return node;
    }
    // path compression logic
    return parent[node] = findParent(parent, parent[node]);
}

void unionSet(int u, int v, vector<int> &parent, vector<int> &rank) {
    u = findParent(parent, u);
    v = findParent(parent, v);

    if(rank[u] < rank[v]) {
        parent[u] = v;
    }
    else if(rank[v] < rank[u]) {
        parent[v] = u;
    }
    else {
        parent[v] = u;
        rank[u]++;
    }
}

int KrushkalMST(vector<vector<int>>& edges, int n)
{
    // making the set 
    vector<int> parent(n);
    vector<int> rank(n);
    makeSet(parent, rank);
    sort(edges.begin(), edges.end(), cmp);

    int minWt = 0;
    for(int i = 0; i < edges.size(); i++) {
        int u = findParent(parent, edges[i][0]);
        int v = findParent(parent, edges[i][1]);
        int wt = edges[i][2];

        if(u != v) {
            minWt += wt;
            unionSet(u, v, parent, rank);
        }
    }
    return minWt;
}