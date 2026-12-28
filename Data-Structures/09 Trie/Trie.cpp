/**
 * @file
 * @brief Data-structure and algorithm practice example for trie.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<bits/stdc++.h>
using namespace std;

// Data structure Trie
// Time Complexity
// insertion searching deleting : O(L) where l is the length of the word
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
        int idx = word[0] - 'A';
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

    bool searchUtil(TrieNode* root, string word) {
        if(word.size() == 0) {
            return root->isTerminal;
        }

        int idx = word[0] - 'A';
        TrieNode* child;
        if(root->children[idx]) {
            child = root->children[idx];
        }
        else {
            return false;
        }

        return searchUtil(child, word.substr(1));
    }

    bool search(string word) {
        return searchUtil(root, word);
    }

    void removeUtil(TrieNode* root, string word) {
        if(word.length() == 0) {
            root->isTerminal = false;
            return;
        }

        int idx = word[0] - 'A';
        TrieNode* child;

        if(root->children[idx]) {
            child = root->children[idx];
        }
        else {
            return;
        }

        removeUtil(child, word.substr(1));
    }

    void remove(string word) {
        removeUtil(root, word);
    }

    bool startsWithUtil(TrieNode* root, string word) {
        if(word.size() == 0) {
            return true;
        }

        int idx = word[0] - 'A';
        TrieNode* child;
        if(root->children[idx]) {
            child = root->children[idx];
        }
        else {
            return false;
        }

        return startsWithUtil(child, word.substr(1));        
    }

    bool startsWith(string prefix) {
        return startsWithUtil(root, prefix);
    }
};

int main()
{
   
    Trie* t = new Trie();
    t->insert("HELLO");
    cout << "word hello is present or not ? " << endl;
    cout << t->search("HELLO") << endl;
    t->insert("TIME");
    cout << "word tim is present or not ? " << endl;
    cout << t->search("TIM") << endl;
    t->remove("HELLO");
    cout << t->search("HELLO");
    return 0;
}