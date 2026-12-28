/**
 * @file
 * @brief Data-structure and algorithm practice example for detect cycle in directedgraph.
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

        bool isCyclicDfs(int node, unordered_map<int, bool> &visited, unordered_map<int, bool>& dfsfvisited) {
            visited[node] = true;
            dfsfvisited[node] = true;

            for(auto i: adj[node]) {
                if(!visited[i]) {
                    bool cycle = isCyclicDfs(i, visited, dfsfvisited);

                    if(cycle) {
                        return true;
                    }
                }
                else if(dfsfvisited[i]) {
                    return true;
                }
            }

            dfsfvisited[node] = false;
            return false;
        }
};


int main () {
    graph g;
    g.addEdge(1,2,1);
    g.addEdge(2,3,1);
    g.addEdge(2,4,1);
    g.addEdge(3,7,1);
    g.addEdge(3,8,1);
    g.addEdge(4,5,1);
    g.addEdge(5,6,1);
    g.addEdge(6,4,1);
    g.addEdge(8,7,1);

    unordered_map<int, bool> visited;
    unordered_map<int, bool> dfsvisited;

    if(g.isCyclicDfs(1,visited, dfsvisited)) {
        cout << "cycle is present." << endl;
    }
    else {
        cout << "cycle is not present." << endl;
    }

    return 0;
}