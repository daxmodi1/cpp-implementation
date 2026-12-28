/**
 * @file
 * @brief Data-structure and algorithm practice example for two sum.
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
    map<int, bool> mp;
public:
    bool findTarget(TreeNode* root, int k) {
        if(!root) {
            return false;
        }
        if(mp[k - root->val]) {
            return true;
        }

        mp[root->val] = true;

        bool leftAns = findTarget(root->left, k);
        bool rightAns = findTarget(root->right, k);

        return leftAns || rightAns;
    }
};