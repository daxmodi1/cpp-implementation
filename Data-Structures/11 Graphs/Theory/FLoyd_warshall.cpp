/**
 * @file
 * @brief Data-structure and algorithm practice example for f loyd warshall.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

// floyd warshall algorithm is used to find the shorstest distance between any two nodes of the graph
#include<bits/stdc++.h>
using namespace std;

// time complexity of floyd warshall is O(n3), space complexity O(1)
class Solution {
  public:
	void shortest_distance(vector<vector<int>>&matrix){
        int n = matrix.size();
        for(int i = 0; i < n; i++) {
            for(int j = 0; j < n; j++) {
                if(matrix[i][j] == -1) {
                    matrix[i][j] = 1e9;
                }
                if(i == j) {
                    matrix[i][j] = 0;
                }
            }
        } 


        for(int k = 0; k < n; k++) {
            for(int i = 0; i < n; i++) {
                for(int j = 0; j < n; j++) {
                    matrix[i][j] = min(matrix[i][j], matrix[i][k] + matrix[k][j]);
                }
            }

// NOTE !!!!
// for checking that the -ve weighted cycle is present in the graph then..
// for(int i = 0; i < n; i++) {
//     if(matrix[i][i] < 0) {
//         cout << "The cycle is present in the graph";
//         break;
//     }
// }
        }
        for(int i = 0; i < n; i++) {
            for(int j = 0; j < n; j++) {
                if(matrix[i][j] == 1e9) {
                    matrix[i][j] = -1;
                }
            }
        }

	}   
};
