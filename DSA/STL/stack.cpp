#include<bits/stdc++.h>
using namespace std;

int main()
{
    stack<int> s;
    s.push(34);
    s.push(335);

    cout<<s.top()<<endl;
    cout<<s.size()<<endl;
    s.pop();
    cout<<s.top()<<endl;
    return 0;
}