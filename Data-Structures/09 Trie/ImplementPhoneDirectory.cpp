/**
 * @file
 * @brief Data-structure and algorithm practice example for implement phone directory.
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
        char data;
        TrieNode* children[26];
        bool isTerminal;

        TrieNode(char data) {
            this->data = data;

            for(int i = 0; i < 26; i++) {
                children[i] = nullptr;
            }
            isTerminal = false;
        }
};

class Trie {

    TrieNode* root;

    public:

    Trie() {
        root = new TrieNode('\0');
    }

    void insertUtil(TrieNode* root, string word) {
        if(word.length() == 0) {
            root->isTerminal = true;
            return;
        }

        // Assumption is done that :: word will be in capital
        int idx = word[0] - 'a';
        TrieNode* child;

        if(root->children[idx]) {
            child = root->children[idx];
        }
        else {
            child = new TrieNode(word[0]);
            root->children[idx] = child;
        }
        insertUtil(child, word.substr(1));

    }
    void insert(string word) {
        insertUtil(root, word);
    }

    vector<vector<string>> getSuggestions(string str) {
        TrieNode* pre = root;
        vector<vector<string>> output;
        string prefix = "";

        for(int i = 0; i<str.length(); i++) {
            char lastch = str[i];

            prefix.push_back(lastch);
            
            TrieNode* curr = pre->children[lastch - 'a'];
            if(!curr) {
                break;
            }

            vector<string> temp;
            printSuggestions(curr, temp, prefix);

            output.push_back(temp);

            temp.clear();

            pre = curr;
        }
        return output;
    }

    void printSuggestions(TrieNode* curr, vector<string> &temp, string prefix) {
        if(curr->isTerminal) {
            temp.push_back(prefix);
        }


        for(char i = 'a'; i <= 'z'; i++) {
            if(curr->children[i - 'a']) {
                prefix.push_back(i);
                printSuggestions(curr->children[i - 'a'], temp, prefix);
                prefix.pop_back(); 
            }
        }
    }
    
};

vector<vector<string>> phoneDirectory(vector<string>&contactList, string &queryStr) {
    // create a trie
    Trie* t = new Trie();

    // insert all string into the trie
    for(int i = 0; i < contactList.size(); i++) {
        string str = contactList[i];
        t->insert(str);
    }


    // return ans
    return t->getSuggestions(queryStr); 
}