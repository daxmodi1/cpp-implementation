/**
 * @file
 * @brief Data-structure and algorithm practice example for valid binary search tree.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<bits/stdc++.h>
using namespace std;
class TreeNode {
    public:
        int val;
        TreeNode* left;
        TreeNode* right;

    TreeNode(int d) {
        this -> val = d;
        this -> left = NULL;
        this -> right = NULL;
    }
};

class Solution {
    vector<int> tree;
    void dfs(TreeNode* root) {
        if(!root) return;

        dfs(root->left);
        tree.push_back(root->val);
        dfs(root->right);
    }
public:
    bool isValidBST(TreeNode* root) {
        ios::sync_with_stdio(false);
        cin.tie(nullptr);
        cout.tie(nullptr);
        dfs(root);
        for(int i = 0; i < tree.size() - 1; i++) {
            if(tree[i+1] <= tree[i]){
                return false;
            }
        }
        return true;
    }
};