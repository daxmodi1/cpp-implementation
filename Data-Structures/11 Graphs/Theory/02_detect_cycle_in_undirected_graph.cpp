/**
 * @file
 * @brief Data-structure and algorithm practice example for detect cycleingraph.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<bits/stdc++.h>
using namespace std;

class graph {
    public:
        // adjency list
        unordered_map<int , list<int> > adj;

        void addEdge(int u, int v, bool direction) {
            // direction = 0 ->Undirected graph
            // direction = 1 ->directed graph

            // create an edge from u to v node
            adj[u].push_back(v);
            if(direction == 0) {
                adj[v].push_back(u);
                
            }
        }

        bool isCyclicBfs(int src, unordered_map<int, bool> &visited) {
            unordered_map<int, int> parent;

            parent[src] = -1;
            visited[src] = true;

            queue<int> q;
            q.push(src);

            while(!q.empty()) {
                int node = q.front();
                q.pop();

                for(auto i: adj[node]) {
                    if(visited[i] and i != parent[node]) {
                        return true;
                    }

                    else if(!visited[i]) {
                        q.push(i);
                        visited[i] = true;
                        parent[i] = node;
                    }
                }
            }

            return false;
        }

        bool isCyclicDfs(int src, int parent, unordered_map<int, bool> &visited) {
            visited[src] = true;

            for(auto i:adj[src]) {
                if(!visited[i]) {
                    bool cycle = isCyclicDfs(i, src, visited);
                    if(cycle) {
                        return true;
                    }
                }
                else if(i != parent) {
                    return true;
                }
            }

            return false;

        }

};
int main() {

    graph g;
    g.addEdge(1,2,0);
    g.addEdge(2,3,0);
    g.addEdge(4,5,0);
    g.addEdge(4,7,0);
    g.addEdge(5,6,0);
    g.addEdge(7,8,0);
    g.addEdge(6,8,0);
    g.addEdge(6,9,0);

    unordered_map<int, bool> visited;
    bool flag = 0;
    for(int i = 1; i <= 9; i++) {
        if(!visited[i]) {
            bool ans = g.isCyclicDfs(i, -1, visited);

            if(ans) {
                cout << "cycle is present in the graph." << endl;
                flag = 1;
                break;
            }
        }
    }
    if(!flag) cout << "cycle is not present in the graph." << endl; 

}