/**
 * @file
 * @brief Data-structure and algorithm practice example for graph.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

// graph is the collections of the nodes and the edges
// degree of a node => no of connected 

#include<bits/stdc++.h>
using namespace std;

class graph {
    public:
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

        void print() {
            for(auto i: adj) {
                cout << i.first << "->";
                for(auto j: i.second) {
                    cout << j << ", ";
                }
                cout << endl;
            }
        }

        // O(V + E) time complexity
        void bfs(int node,unordered_map<int, bool> &visited) {
            
            queue<int> q;
            visited[node] = true;
            q.push(node);

            while(!q.empty()) {
                int curr = q.front();
                cout << curr << " ";
                q.pop();

                for(auto i: adj[curr]) {
                    if(!visited[i]) {
                        q.push(i);
                        visited[i] = true;
                    }
                } 
            }
        }

        void dfs(int node, unordered_map<int, bool> &visited) {
            visited[node] = true;
            cout << node << " ";
            for(auto i: adj[node]) {
                if(!visited[i]) {
                    dfs(i, visited);
                }
            }
        }
};

int main()
{

    graph g;

    g.addEdge(0,1,0);
    g.addEdge(0,2,0);
    g.addEdge(1,2,0);
    g.addEdge(1,3,0);
    g.addEdge(2,4,0);
    g.addEdge(3,4,0);
    g.addEdge(5,7,0);
    g.addEdge(6,7,0);
    unordered_map<int, bool> visited;
    
    // g.bfs(0,visited);

    for(int i = 0; i <= 7; i++) {
        if(!visited[i]) {
            g.dfs(i, visited);
            cout << endl;
        }
    }
    return 0;
}
