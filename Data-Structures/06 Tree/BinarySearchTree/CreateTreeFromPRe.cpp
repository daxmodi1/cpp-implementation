/**
 * @file
 * @brief Data-structure and algorithm practice example for create tree from p re.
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
    TreeNode* solve(vector<int> &pre, int mini, int maxi, int idx) {
        if(idx >= pre.size()) {
            return nullptr;
        }

        if(pre[idx] < mini || pre[idx] > maxi) {
            return nullptr;
        }

        TreeNode* root = new TreeNode(pre[idx++]);
        root->left = solve(pre, mini, root->val, idx);
        root->right = solve(pre, root->val, maxi, idx);

        return root;
    }
public:
    TreeNode* bstFromPreorder(vector<int>& preorder) {
        int mini = INT_MIN;
        int maxi = INT_MAX;
        return solve(preorder, mini, maxi, 0);
    }   
};