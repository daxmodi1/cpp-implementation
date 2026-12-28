/**
 * @file
 * @brief Data-structure and algorithm practice example for word ladder ii.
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
    vector<vector<string>> findLadders(string beginWord, string endWord, vector<string>& wordList) {
        unordered_set<string> st(wordList.begin(),wordList.end());
        queue<vector<string>> q;
        vector<string> usedOnLevel;
        vector<vector<string>> ans;
        usedOnLevel.push_back(beginWord);
        int level=0;
        q.push({beginWord});
        while(!q.empty()){
            vector<string> vec=q.front();
            q.pop();

            if(vec.size() > level){
                level++;
                for(auto it : usedOnLevel){
                    st.erase(it);
                }
                usedOnLevel.clear();
            }
            string word=vec.back();
            if(word==endWord){
                if(ans.size()==0){ 
                    ans.push_back(vec);
                }
                else if(ans[0].size()==vec.size()){
                    ans.push_back(vec);
                }
            }
            for(int i=0;i<word.length();i++){
                string original=word;
                for(char ch='a';ch<='z';ch++){
                    word[i]=ch;
                    if(st.find(word)!=st.end()){
                        vec.push_back(word);
                        q.push(vec);
                        vec.pop_back();
                        usedOnLevel.push_back(word);
                    }

                }
                word=original;
            }
        }
        return ans;
    }
};