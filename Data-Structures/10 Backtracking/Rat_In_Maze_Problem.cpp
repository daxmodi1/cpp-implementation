/**
 * @file
 * @brief Data-structure and algorithm practice example for rat in maze problem.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<bits/stdc++.h>
using namespace std;

int main()
{
   
    return 0;
}
bool isSafe(int nx, int ny, vector<vector<bool>> &visited, vector< vector<int> > &arr, int n) {
    if((nx >= 0 and nx < n) and (ny >=0 and ny < n) and visited[nx][ny] == false and arr[nx][ny] == 1) {
        return true;
    }

    return false;
}

void solve(int x, int y, vector< vector<int> > &arr, int n, vector<string> &ans, 
string path, vector<vector<bool>> &visited) {
    
    // base case 
    if(x == n - 1 and y == n - 1) {
        ans.push_back(path);
        return ;
    }

    // first mark currunt box as visited
    visited[x][y] = true;

    //  4 movements
    if(isSafe(x + 1, y, visited, arr, n)) {
        solve(x + 1, y , arr, n, ans, path + 'D', visited);
    }

    if(isSafe(x , y - 1, visited, arr, n)) {
        solve(x , y - 1 , arr, n, ans, path + 'L', visited);
    }

    if(isSafe(x , y + 1, visited, arr, n)) {
        solve(x , y + 1 , arr, n, ans, path + 'R', visited);
    }

    if(isSafe(x - 1, y, visited, arr, n)) {
        solve(x - 1, y , arr, n, ans, path + 'U', visited);
    }

    visited[x][y] = false;
}


vector < string > searchMaze(vector < vector < int >> & arr, int n) {

    if(arr[0][0] == 0) {
        return {{}};
    }
    vector<string> ans;
    vector<vector<bool> > visited(n, vector<bool> (n,0));
    string path = "";

    solve(0, 0, arr, n, ans, path, visited);

    return ans;
}