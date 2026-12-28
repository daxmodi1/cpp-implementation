/**
 * @file
 * @brief Data-structure and algorithm practice example for binary tree.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

/*
    comman tree definations
    1) Sibling: Children of the same parent node are called siblings.
    2) Root:  The topmost node of a tree or the node which does not have any parent node is called the root node.
    3) Child: The node which is the immediate successor of a node is called the child node of that node.
    4) parent : The node which is a predecessor of a node is called the parent node of that node.
    5) Internal node: A node with at least one child is called Internal Node.
    6) Subtree: Any node of the tree along with its descendant.
    7) Leaf Node: The nodes which do not have any child nodes are called leaf nodes.
    8) Ancestor: Any predecessor nodes on the path of the root to that node are called Ancestors of that node.
    9) Descendant: Any successor node on the path from the leaf node to that node.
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

TreeNode* buildTree(TreeNode* root) {

    cout << "Enter the data: " << endl;
    int data;
    cin >> data;
    root = new TreeNode(data);    

    if(data == -1) {
        return NULL;
    }

    cout << "Enter data for inserting in left of " << data << endl;
    root->left = buildTree(root->left);
    cout << "Enter data for inserting in right of " << data << endl;
    root->right = buildTree(root->right);
    return root;
}

// Level order Traversal or Breadth First search or BFS
//  1 3 5 7 11 17 -1 -1 -1 -1 -1 -1 -1

void levelOrderTraverse(TreeNode* root) {
    queue<TreeNode*> q;
    q.push(root);
    
    while(!q.empty()){
        TreeNode* printNode = q.front();
        cout << printNode->val << " ";
        q.pop();

        if(printNode->left) {
            q.push(printNode->left);
        }
        if(printNode->right) {
            q.push(printNode->right);
        }
    }
}

// Deapth first search or DFS
// 1) inorder traversal -> LNR
void inorder(TreeNode* root){
    if(root == NULL) {
        return ;
    }

    inorder(root->left);
    cout << root->val << " ";
    inorder(root->right);
}

// 2) preorder traversal -> NLR
void preorder(TreeNode* root){
    if(root == NULL) {
        return ;
    }

    cout << root->val << " ";
    preorder(root->left);
    preorder(root->right);
}

// 3) postorder traversal -> LRN
void postorder(TreeNode* root) {
    if(root == NULL) {
        return ;
    }

    postorder(root->left);
    postorder(root->right);
    cout << root-> val << " ";

}

// Construct a Binary tree using level order traversal

void buildFromLevelOrder(TreeNode* root) {
    queue<TreeNode*> q;
    cout << "Enter the root data " << endl;
    int data;
    cin >> data;
    root = new TreeNode(data);
    q.push(root);

    while(!q.empty()) {
        TreeNode* temp = q.front();
        q.pop();

        cout << "enter the left node for: " << temp->val << endl;
        int data;
        cin >> data;
    }
}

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
int main() {

    TreeNode* root = NULL;
    root = buildTree(root);
    // levelOrderTraversal(root);
    inorder(root); 
    cout << endl;
    preorder(root);
    cout << endl;
    postorder(root);
    levelOrderTraverse(root);
    cout << endl;
    morrisTraversal(root);
    return 0;
}


