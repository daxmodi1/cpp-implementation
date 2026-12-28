/**
 * @file
 * @brief Data-structure and algorithm practice example for is bipartite.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<bits/stdc++.h>
using namespace std;

int main()
{
   
    return 0;
}


// using the bfs
class Solution {
    bool f(int start, vector<vector<int>>& graph, vector<int>& col){
        queue<int> q;
        q.push(start);
        col[start] = 0;

        while(!q.empty()){
            int node = q.front();
            q.pop();

            for(auto it : graph[node]){
                if(col[it] == -1){
                    col[it] = !col[node];
                    q.push(it);
                }
                else if(col[it] == col[node]) return false;
            }
        }
        return true;
    }
public:
    bool isBipartite(vector<vector<int>>& graph) {
        int V = graph.size();
        vector<int> col(V, -1);
        for(int i = 0; i < V; i++){
            if(col[i] == -1){
                if(!f(i, graph, col)) return false;
            }
        }
        return true;
    }
};


// using the dfs
class Solution {
public:
    bool solve(int s,int x,vector<int> &v,vector<vector<int>> &g)
    {
        if(v[s]!=-1)
        {
            if(v[s] != x)return false;
            return true;
        }
        v[s] = x;
        bool ans = true;
        for(auto &i: g[s])
        {
            ans &= solve(i,x^1,v,g);
        }
        return ans;
    }
    bool isBipartite(vector<vector<int>>& graph) 
    {
        int n = graph.size(),i;
        vector<int> v(n,-1);
        vector<vector<int>> g(n);
        for(i = 0; i < n; i++)
        {
            for(auto &j: graph[i])
            {
                g[i].push_back(j);
            }
        }
        bool ans = true;
        for(i = 0; i < n; i++)
        {
            if(v[i]==-1)
            {
                ans &= solve(i,0,v,g);
            }
        }
        return ans;
    }
};