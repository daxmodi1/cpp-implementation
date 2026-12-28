/**
 * @file
 * @brief Data-structure and algorithm practice example for union set.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include <bits/stdc++.h>
using namespace std;
class DS {
public:
    vector<int> rank, parent, size;
    DS(int n) {
        rank.resize(n + 1, 0);
        parent.resize(n + 1);
        size.resize(n + 1);
        for (int i = 0; i <= n; i++) {
            parent[i] = i;
            size[i] = 1;
        }
    }

    int findUPar(int node) {
        if (node == parent[node])
            return node;
        return parent[node] = findUPar(parent[node]);
    }

    void unionBySize(int u, int v) {
        int u_u = findUPar(u);
        int u_v = findUPar(v);
        if (u_u == u_v) return;
        if (size[u_u] < size[u_v]) {
            parent[u_u] = u_v;
            size[u_v] += size[u_u];
        }
        else {
            parent[u_v] = u_u;
            size[u_u] += size[u_v];
        }
    }
};
int main() {
    DS ds(7);
    ds.unionBySize(1, 2); 
    ds.unionBySize(2, 3); 
    ds.unionBySize(4, 5); 
    ds.unionBySize(6, 7); 
    ds.unionBySize(5, 6); 
    // if 3 and 7 same or not 
    if(ds.findUPar(3) == ds.findUPar(7)) {
        cout << "Same\n"; 
    }
    else cout << "Not same\n"; 

    ds.unionBySize(3, 7); 

    if(ds.findUPar(3) == ds.findUPar(7)) {
        cout << "Same\n"; 
    }
    else cout << "Not same\n"; 
	return 0;
}

