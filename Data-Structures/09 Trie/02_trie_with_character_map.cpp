/**
 * @file
 * @brief Data-structure and algorithm practice example for random character trie.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<bits/stdc++.h>
using namespace std;

int main()
{
   
    return 0;
}

class TrieNode {
    public:
        map<char, TrieNode*> child;
        bool endofword;

        TrieNode() {
            endofword = false;
        }

};

class WordDictionary {
public:

    TrieNode* root = nullptr;
    WordDictionary() {
        this->root = new TrieNode();
    }
    
    void addWord(string word) {
        TrieNode* node = root;

        for(auto c:word) {
            if(node->child.count(c) == 0) {
                node->child[c] = new TrieNode();
            }
            node = node->child[c];
        }
        node->endofword = true;
    }

    bool searchWord(string word, TrieNode* root) {
        if(word.length() == 0) {
            return root->endofword;
        }
        
        if(word[0] == '.') {
            for(auto i: root->child) {
                bool s = searchWord(word.substr(1), i.second);
                if(s) {
                    return true;
                }
            }
            return false;
        }
        else{
            if(!root->child.count(word[0])) {
                return false;
            }
        }

        return searchWord(word.substr(1), root->child[word[0]]);
    }

    bool search(string word) {
        return searchWord(word, root);
    }
};

/**
 * Your WordDictionary object will be instantiated and called as such:
 * WordDictionary* obj = new WordDictionary();
 * obj->addWord(word);
 * bool param_2 = obj->search(word);
 */