/**
 * @file
 * @brief Data-structure and algorithm practice example for word ladder i.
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
    int ladderLength(string beginWord, string endWord, vector<string>& wordList) {
        queue<pair<string, int>> q;
        unordered_set<string> s(wordList.begin(), wordList.end());
        q.push({beginWord, 1});
        s.erase(beginWord);
        while(!q.empty()) {
            string curr = q.front().first;
            int lvl = q.front().second;
            q.pop();
            if(curr == endWord) {
                return lvl;
            }
            for(int i = 0; i < curr.size(); i++) {
                char original = curr[i];
                for(char ch = 'a'; ch <= 'z'; ch++) {
                    curr[i] = ch;
                    if(s.find(curr) != s.end()) {
                        s.erase(curr);
                        q.push({curr, lvl + 1});
                    }
                }
                curr[i] = original;
            }
        }
        return 0;
    }
};