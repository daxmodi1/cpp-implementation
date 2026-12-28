/**
 * @file
 * @brief Data-structure and algorithm practice example for net work dealy time.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<bits/stdc++.h>
using namespace std;

int main()
{
   
    return 0;
}

class Solution {
    vector<int> dijkstra(vector<vector<int>> &vec, int vertices, int edges, int src) {
        unordered_map<int, list<pair<int, int>>> adj;

        // Creating the adjacency list
        for (int i = 0; i < vec.size(); i++) {
            int u = vec[i][0];
            int v = vec[i][1];
            int w = vec[i][2];

            adj[u].push_back(make_pair(v, w));
        }

        // Distance array
        vector<int> dist(vertices + 1, INT_MAX);
        set<pair<int, int>> st;

        dist[src] = 0;
        st.insert(make_pair(0, src));

        while (!st.empty()) {
            auto top = *(st.begin());
            int nodedistance = top.first;
            int topNode = top.second;
            st.erase(st.begin()); // Deleting the top node of the set

            for (auto neighbour : adj[topNode]) {
                if (nodedistance + neighbour.second < dist[neighbour.first]) {
                    auto record = st.find(make_pair(dist[neighbour.first], neighbour.first));
                    if (record != st.end()) {
                        st.erase(record);
                    }

                    dist[neighbour.first] = nodedistance + neighbour.second;
                    st.insert(make_pair(dist[neighbour.first], neighbour.first));
                }
            }
        }

        return dist;
    }

public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        vector<int> arr = dijkstra(times, n, times.size(), k);
        int maxi = *max_element(arr.begin() + 1, arr.end());
        for(auto i: arr) cout << i << " ";
        return maxi == INT_MAX ? -1 : maxi;
    }
};
