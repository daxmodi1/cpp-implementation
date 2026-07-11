#include<bits/stdc++.h>
using namespace std;

int main()
{
   
    return 0;
}

void solve(vector<string> &ans, string str, int idx) {
    if(idx >= str.length()) {
        ans.push_back(str);
        return ;
    }


    for(int i = idx; i < str.length(); i++) {
        swap(str[i], str[idx]);
        solve(ans, str, idx + 1);
        swap(str[i], str[idx]);
    }

}

vector<string> generatePermutations(string &str)
{
    vector<string> ans;
    int idx = 0;
    solve(ans, str, idx);
    sort(ans.begin(), ans.end());
    return ans;
}