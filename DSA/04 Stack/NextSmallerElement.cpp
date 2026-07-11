#include<bits/stdc++.h>
using namespace std;

int main()
{
   
    return 0;
}

vector<int> nextSmallerElement(vector<int> &arr, int n)
{
    vector<int> ans(arr.size());
    stack<int> s;
    s.push(-1);

    for(int i = n-1; i >= 0; i--) {
        int curr = arr[i];

        while(s.top() >= curr) {
            s.pop();
        }

        ans[i] = s.top();
        s.push(curr);
    }

    return ans;
}