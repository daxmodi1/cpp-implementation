/**
 * @file
 * @brief Data-structure and algorithm practice example for min remove to make string valid.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    string minRemoveToMakeValid(string s) {
        stack<int> st;
        for(int i = 0; i < s.size(); i++) {
            if(s[i] == '(') {
                st.push(i);
            }
            else if(s[i] == ')' and !st.empty() and st.top() == '(') {
                st.pop();
            }
            else if(st.empty() and s[i] == ')') {
                s[i] = '*';
                i--;
            }
            else{
                continue;
            }
        }

        while(!st.empty()) {
            s[st.top()] = '*';
            st.pop();
        }

        for(int i = 0; i < s.size(); i++) {
            if(s[i] == '*') {
                s.erase(i,1);
                i--;
            }
        }
        return s;
    }
};