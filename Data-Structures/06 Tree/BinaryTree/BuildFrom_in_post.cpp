/**
 * @file
 * @brief Data-structure and algorithm practice example for build from in post.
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
    TreeNode* solve(vector<int>& post, vector<int>& in, int &idx, int inStart, int inEnd, map<int,int> &mp) {
        if(idx < 0) {
            return NULL;
        }
        if(inStart > inEnd) {
            return NULL;
        }
        int element = post[idx--];
        TreeNode* root = new TreeNode(element);
        int part = mp[element];

        root->right = solve(post, in, idx, part + 1, inEnd, mp);
        root->left = solve(post, in, idx, inStart, part - 1, mp);
        return root;
    }
public:
    TreeNode* buildTree(vector<int>& in, vector<int>& post) {
        ios::sync_with_stdio(false);
        cin.tie(0);
        cout.tie(0);
        int n = in.size();
        int postIdx = n - 1;
        map<int, int> mp;
        for(int i = 0; i < post.size(); i++) {
            mp[in[i]] = i;
        }
        TreeNode* ans = solve(post, in, postIdx, 0, n - 1, mp);
        return ans;
    }
};