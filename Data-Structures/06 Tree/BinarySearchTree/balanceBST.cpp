/**
 * @file
 * @brief Data-structure and algorithm practice example for balance binary search tree.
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

    void inorder(TreeNode* root, vector<int> &v) {
        if(!root) return;
        inorder(root->left, v);
        v.push_back(root->val);
        inorder(root->right, v);
    }

    TreeNode* buildBalance(int s, int e, vector<int> v) {
        if(s > e) {
            return NULL;
        }

        int mid = (s+e)/2;
        TreeNode* root = new TreeNode(v[mid]);

        root->left = buildBalance(s, mid - 1, v);
        root->right = buildBalance(mid + 1, e, v);

        return root;
    }
public:
    TreeNode* balanceBST(TreeNode* root) {
        vector<int> v;
        inorder(root,v);
        int s = 0, e = v.size() - 1;

        return buildBalance(s,e,v);
    }
};