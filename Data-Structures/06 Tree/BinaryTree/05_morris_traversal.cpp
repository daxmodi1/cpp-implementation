/**
 * @file
 * @brief Data-structure and algorithm practice example for morris traversal.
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

// Inorder Morris Traversal of a binary tree
void morrisTraversal(TreeNode* root) {
    TreeNode* curr;
    TreeNode* pre;

    if(!root) {
        return;
    }

    curr = root;

    while(curr) {
        if(!curr->left) {
            cout << curr->val << " ";
            curr = curr->right;
        }

        else {
            // Finding inorder predecessor of curr
            pre = curr->left;

            while(pre->right && pre->right != curr) {
                pre = pre->right;
            }

            // make curr as a right child of the inorder predecessor
            if(!pre->right) {
                pre->right = curr;
                curr = curr->left;
            }

            // revert the changes which was made in the tree in the if part of the code
            else {
                pre->right = NULL;
                cout << curr->val << " ";
                curr = curr->right;
            }
        }
    }
}   