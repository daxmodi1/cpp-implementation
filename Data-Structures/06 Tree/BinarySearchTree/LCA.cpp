/**
 * @file
 * @brief Data-structure and algorithm practice example for lca.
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
public:
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        while(!root) {
            if(root->val < p->val && root->val < q->val) {
                root = root->right;
            }
            else if(root->val > p->val && root->val > q->val) {
                root = root->left;
            }
            else {
                break;
            }
        }

        return root;
    }
};