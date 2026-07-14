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
public:
    void flatten(TreeNode* root) {
        if(!root) return;
        TreeNode* curr = root;

        while(curr) {
            TreeNode* pre;

            if(curr->left) {
                pre = curr->left;

                while(pre->right) {
                    pre = pre->right;
                }

                pre->right = curr->right;
                curr->right = curr->left;
            }
            curr = curr->right;
        }
        return;
    }
};
