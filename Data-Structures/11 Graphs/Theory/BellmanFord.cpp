/**
 * @file
 * @brief Data-structure and algorithm practice example for bellman ford.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<bits/stdc++.h>
using namespace std;

// bellmanFord's Algorithm :-> this algorithm is used to find the shortest path b/w two nodes if edges 
//                             also contains the -ve weighted edges.
// condition :-> we cannot use bellmanford's algo if graph contains the -ve cycle
vector<int> bellmonFord(int n, int m, int src, vector<vector<int>> &edges) {
    vector<int> d(n+1, 1e8);
    d[src] = 0;

    for(int i = 1; i <= n - 1; i++) {
        // Traverse on the edge list

        for(int j = 0; j < m; j++) {
            int u = edges[j][0];
            int v = edges[j][1];
            int w = edges[j][2];

            if((d[u] + w) < d[v]) {
                d[v] = d[u] + w; 
            }
        }
    }

    // last check for the -ve cycle
    for(int j = 0; j < m; j++) {
        int u = edges[j][0];
        int v = edges[j][1];
        int w = edges[j][2];

        if((d[u] + w) < d[v]) {
            return {}; 
        }
    }
    return d;
}

int main()
{
   
    return 0;
}
