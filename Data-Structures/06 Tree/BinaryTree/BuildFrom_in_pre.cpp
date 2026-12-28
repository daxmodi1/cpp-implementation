/**
 * @file
 * @brief Data-structure and algorithm practice example for build from in pre.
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
    TreeNode* solve(vector<int>& pre, vector<int>& in, int &idx, int inStart, int inEnd, map<int,int> &mp) {
        if(idx >= pre.size()) {
            return NULL;
        }
        if(inStart > inEnd) {
            return NULL;
        }
        int element = pre[idx++];
        TreeNode* root = new TreeNode(element);
        int part = mp[element];

        root->left = solve(pre, in, idx, inStart, part - 1, mp);
        root->right = solve(pre, in, idx, part + 1, inEnd, mp);
        return root;
    }
public:
    TreeNode* buildTree(vector<int>& pre, vector<int>& in) {
        ios::sync_with_stdio(false);
        cin.tie(0);
        cout.tie(0);
        int preIdx = 0;
        int n = in.size();
        map<int, int> mp;
        for(int i = 0; i < pre.size(); i++) {
            mp[in[i]] = i;
        }
        TreeNode* ans = solve(pre, in, preIdx, 0, n - 1, mp);
        return ans;
    }
};