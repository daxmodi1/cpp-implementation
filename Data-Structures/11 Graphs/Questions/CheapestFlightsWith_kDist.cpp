/**
 * @file
 * @brief Data-structure and algorithm practice example for cheapest flights with k dist.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<bits/stdc++.h>
using namespace std;

int main()
{
   
    return 0;
}


//  solution 1: coded up using the dynamic programming and graph (my solution)
class Solution {
public:
    int findPath(int src, int dst, int steps, unordered_map<int, list<pair<int,int>>> &adj, vector<vector<int>>& dp) {
        if(steps < 0) {
            return 1e5;
        }
        if(src == dst) {
            return 0;
        }
        if(dp[src][steps] != -1) return dp[src][steps];
        int ans = 1e5;
        for(auto nbr : adj[src]) {
            int wt = nbr.second, near = nbr.first;
            ans = min(ans, wt + findPath(near, dst, steps - 1, adj, dp));
        }
        return dp[src][steps] = ans;
    }
    int findCheapestPrice(int n, vector<vector<int>>& flights, int src, int dst, int k) {
        unordered_map<int, list<pair<int,int>>> adj;
        for(auto i : flights) {
            adj[i[0]].push_back({i[1], i[2]});
        }
        vector<vector<int>> dp(n, vector<int>(k + 2 , -1));
        int ans = findPath(src, dst, k + 1, adj, dp);
        return  ans >= 1e5 ? -1 : ans;
    }
};



// solution 2 : bfs + shortest distance

class Solution
{
public:
    int CheapestFLight(int n, vector<vector<int>> &flights,
                       int src, int dst, int K)
    {
        // Create the adjacency list to depict airports and flights in
        // the form of a graph.
        vector<pair<int, int>> adj[n];
        for (auto it : flights)
        {
            adj[it[0]].push_back({it[1], it[2]});
        }

        // Create a queue which stores the node and their distances from the
        // source in the form of {stops, {node, dist}} with ‘stops’ indicating 
        // the no. of nodes between src and current node.
        queue<pair<int, pair<int, int>>> q;
        
        q.push({0, {src, 0}});

        // Distance array to store the updated distances from the source.
        vector<int> dist(n, 1e9);
        dist[src] = 0;

        // Iterate through the graph using a queue like in Dijkstra with 
        // popping out the element with min stops first.
        while (!q.empty())
        {
            auto it = q.front();
            q.pop();
            int stops = it.first;
            int node = it.second.first;
            int cost = it.second.second;

            // We stop the process as soon as the limit for the stops reaches.
            if (stops > K)
                continue;
            for (auto iter : adj[node])
            {
                int adjNode = iter.first;
                int edW = iter.second;

                // We only update the queue if the new calculated dist is
                // less than the prev and the stops are also within limits.
                if (cost + edW < dist[adjNode] && stops <= K)
                {
                    dist[adjNode] = cost + edW;
                    q.push({stops + 1, {adjNode, cost + edW}});
                }
            }
        }
        // If the destination node is unreachable return ‘-1’
        // else return the calculated dist from src to dst.
        if (dist[dst] == 1e9)
            return -1;
        return dist[dst];
    }
};