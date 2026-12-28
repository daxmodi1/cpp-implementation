/**
 * @file
 * @brief Reusable trie data-structure template.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<bits/stdc++.h>
using namespace std;

int main()
{
   
  return 0;
}

class TrieNode{
    public:
        TrieNode *child[26];
        bool isEnd;
};

class Trie {
private:
    TrieNode* node;
     
public:
    Trie() {
        node = new TrieNode();
    }
    
    void insert(string word) {
        TrieNode* temp = node;
        for(auto i : word){
            if(temp->child[i - 'a'] == NULL) temp->child[i - 'a'] = new TrieNode();
            temp = temp->child[i - 'a'];
        }
        temp->isEnd = true;
    }
    
    bool search(string word) {
        TrieNode* temp = node;
        for(auto i : word){
            if(temp->child[i - 'a']) temp = temp->child[i - 'a'];
            else return false;
        }
        if(temp->isEnd) return true;
        return false;
    }
    
    bool startsWith(string prefix) {
        TrieNode* temp = node;
        for(auto i : prefix){
            if(temp->child[i - 'a']) temp = temp->child[i - 'a'];
            else return false;
        }
        return true;
    }
};