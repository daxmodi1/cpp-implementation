/**
 * @file
 * @brief Data-structure and algorithm practice example for kthsmallest.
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
    int inorder(TreeNode* root, int &idx, int k) {
        if(!root) return -1;

        int left = inorder(root->left, idx, k);
        if(left != -1) {
            return left;
        }
        idx++;
        if(idx == k) {
            return root->val;
        }
        int right = inorder(root->right, idx, k);

        return inorder(root->right, idx, k);
    }
public:
    int kthSmallest(TreeNode* root, int k) {
        int idx = 0;
        return inorder(root, idx, k);
    }
};