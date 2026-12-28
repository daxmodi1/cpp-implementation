/**
 * @file
 * @brief Data-structure and algorithm practice example for topological sort.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<bits/stdc++.h>
using namespace std;

class graph {
    public:
        unordered_map<int , list<int> > adj;

        void addEdge(int u, int v, bool direction) {
            adj[u].push_back(v);
            if(direction == 0) {
                adj[v].push_back(u);
            }
        }
        void topologicalSort(int node, unordered_map<int, bool> &visited, stack<int> &s) {
            visited[node] = true;

            for(auto neighbour: adj[node]) {
                if(!visited[neighbour] ) {
                    topologicalSort(neighbour, visited, s);
                }
            }
            s.push(node);
        }


};

int main() {
    unordered_map<int, bool> visited;
    stack<int> s;
    graph g;
    g.addEdge(0,3,1);
    g.addEdge(0,4,1);
    g.addEdge(1,3,1);
    g.addEdge(2,4,1);
    g.addEdge(2,7,1);
    g.addEdge(3,5,1);
    g.addEdge(3,6,1);
    g.addEdge(3,7,1);
    g.addEdge(4,6,1);

    for(int i = 0; i < 8; i++) {
        if(!visited[i]) {
            g.topologicalSort(i, visited, s);
        }
    }
    while(!s.empty()) {
        cout << s.top() << " ";
        s.pop();
    }
    return 0;
}