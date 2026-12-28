/**
 * @file
 * @brief Data-structure and algorithm practice example for is binary tree heap.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<bits/stdc++.h>
using namespace std;
class Node {
    public:
        int data;
        Node* left;
        Node* right;

    Node(int d) {
        this -> data = d;
        this -> left = NULL;
        this -> right = NULL;
    }
};

class Solution {
    int countNode(struct Node* root) {
        if(!root) {
            return 0;
        }
        
        int ans = 1 + countNode(root->left) + countNode(root->right);
        return ans;
    }
    
    bool isCBT(struct Node* root, int index,int count) {
        if(!root) {
            return true;
        }
        
        if(index >= count) {
            return false;
        }
        else {
            bool left = isCBT(root->left, 2*index + 1, count);
            bool right = isCBT(root->right, 2*index + 2, count);
            
            return left && right;
        }
    }
    
    bool isOrder(struct Node* root) {
        if(!root->left and !root->right) return true;
        
        if(!root->right) {
            return (root->data > root->left->data);
        }
        else {
            bool left = isOrder(root->left);
            bool right = isOrder(root->right);
            
            if(left && right && (root->data > root->right->data) 
            && (root->data > root->left->data)){
                return true;
            }    
            else {
                return false;
            }
        }
    }
  public:
    bool isHeap(struct Node* tree) {
        int index = 0;
        int count = countNode(tree);
        
        if(isCBT(tree, index, count) and isOrder(tree)) {
            return true;
        }
        
        return false;
    }
};
