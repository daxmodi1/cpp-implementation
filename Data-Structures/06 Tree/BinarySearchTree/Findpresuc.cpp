/**
 * @file
 * @brief Data-structure and algorithm practice example for findpresuc.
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

class Solution
{
    public:
    void findPreSuc(TreeNode* root, TreeNode*& pre, TreeNode*& suc, int key)
    {
    	if (root == NULL) return ;
    
    	if (root->val == key)
    	{
    		if (root->left != NULL)
    		{
    			TreeNode* tmp = root->left;
    			while (tmp->right)
    				tmp = tmp->right;
    			pre = tmp ;
    		}
    
    		if (root->right != NULL)
    		{
    			TreeNode* tmp = root->right ;
    			while (tmp->left)
    				tmp = tmp->left ;
    			suc = tmp ;
    		}
    		return ;
    	}
    
    	if (root->val > key)
    	{
    		suc = root ;
    		findPreSuc(root->left, pre, suc, key) ;
    	}
    	else
    	{
    		pre = root ;
    		findPreSuc(root->right, pre, suc, key) ;
    	}
    }
};
