/**
 * @file
 * @brief Data-structure and algorithm practice example for dijkstra with set.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include <bits/stdc++.h> 
using namespace std;

// dijkstra's Algorithm :-> this algorithm is used to find the shortest path between two nodes
// condition :-> we cannot use dijkstra algorithm in the -ve weighted edges
vector<int> dijkstra(vector<vector<int>> &vec, int vertices, int edges, int src) {
    unordered_map<int, list< pair<int, int> > > adj;

    // creating the adjncey list
    for(int i = 0; i < vec.size(); i++) {
        int u = vec[i][0];
        int v = vec[i][1];
        int w = vec[i][2];

        adj[u].push_back(make_pair(v,w));
        adj[v].push_back(make_pair(u,w));
    }
    // distance array
    vector<int> dist(vertices, INT_MAX);
    set<pair<int, int> > st;
    
    dist[src] = 0;
    st.insert(make_pair(0,src));

    while(!st.empty()) {
        auto top = *(st.begin());

        int nodedistance = top.first;
        int topNode = top.second;
        st.erase(st.begin());   // deleting the top Node of the set

        for(auto neighbour: adj[topNode]) {
            if(nodedistance + neighbour.second < dist[neighbour.first]) {
                auto record = st.find(make_pair(dist[neighbour.first], neighbour.first));
                if(record != st.end()) {
                    st.erase(record);
                }

                dist[neighbour.first] = nodedistance + neighbour.second;
                st.insert(make_pair(dist[neighbour.first], neighbour.first));
            }
        }
    }
    return dist;
}
