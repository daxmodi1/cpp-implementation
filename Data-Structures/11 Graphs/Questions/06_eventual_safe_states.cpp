/**
 * @file
 * @brief Data-structure and algorithm practice example for find eventual safe states.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<bits/stdc++.h>
using namespace std;

int main()
{
   
    return 0;
}


class Solution {
public:
    vector<int> eventualSafeNodes(vector<vector<int>>& graph) {
        int n = graph.size();
        map<int,int> indeg;
        queue<int> q;
        vector<int> adj[n],ans;
        for(int i=0;i<n;i++){
            for(auto it:graph[i]){
                adj[it].push_back(i);
                indeg[i]++;
            }
        }
        for(int i=0;i<n;i++) if(indeg[i]==0) q.push(i);
        while(!q.empty()){
            int node = q.front();q.pop();
            ans.push_back(node);
            for(auto it:adj[node]){
                indeg[it]--;
                if(indeg[it]==0) q.push(it);
            }
        }
        sort(ans.begin(),ans.end());
        return ans;
    }
};