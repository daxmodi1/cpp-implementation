/**
 * @file
 * @brief Data-structure and algorithm practice example for find city with smallest nbr.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<bits/stdc++.h>
using namespace std;

int main()
{
   
    return 0;
}

// 1334. Find the City With the Smallest Number of Neighbors at a Threshold Distance
class Solution {
public:
    int findTheCity(int n, vector<vector<int>>& edges, int distanceThreshold) {
        vector<vector<int>>cost(n,vector<int>(n,1e9));
        for(int i=0;i<edges.size();i++){
            cost[edges[i][0]][edges[i][1]]=edges[i][2];
            cost[edges[i][1]][edges[i][0]]=edges[i][2];
        }
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                if(i==j)
                 cost[i][j]=0;
            }
        }
       for(int via=0;via<n;via++){
         for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
               cost[i][j]=min(cost[i][j],cost[i][via]+cost[via][j]);
            }
         }
       } 
       int mini=INT_MAX;
       int city=-1;
      for(int i=0;i<n;i++)
      {
        int count=0;
        for(int j=0;j<n;j++){
            if(cost[i][j]<=distanceThreshold)
             count++;
        }
        cout<<count<<endl;
        if(count<=mini){
            mini=count;
            city=i;
        }
      }
      return  city;
    }
};