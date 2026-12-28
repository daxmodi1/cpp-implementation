/**
 * @file
 * @brief Data-structure and algorithm practice example for kahn algorithm.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<bits/stdc++.h>
using namespace std;

// Note : if here the no of node printed is lower than the no of nodes in the graph that means cycle is present  in the currnt graph

// time complexity O(N + E)
// space complexity O(N + E)
class graph {
    public:
        unordered_map<int , list<int> > adj;

        void addEdge(int u, int v, bool direction) {
            adj[u].push_back(v);
            if(direction == 0) {
                adj[v].push_back(u);
            }
        }
};

int main() {
    unordered_map<int, bool> visited;

    graph g;
    g.addEdge(0,1,1);
    g.addEdge(0,3,1);
    g.addEdge(1,2,1);
    g.addEdge(3,2,1);

    int v = 4;
    vector<int> indegree(v);

    // Find the all indegree of the all nodes
    for(auto i: g.adj) {
        for(auto j:i.second) {
            indegree[j]++;
        }
    }

    queue<int> q;
    for(int i = 0; i <= 4; i++) {
        if(indegree[i] == 0) {
            q.push(i);
        }
    }

    while(!q.empty()) {
        int front = q.front();
        q.pop();
        cout << front << " ";

        for(auto i: g.adj[front]) {
            indegree[i]--;

            if(indegree[i] == 0) {
                q.push(i);
            }
        }
    }
    return 0;
}