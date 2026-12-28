/**
 * @file
 * @brief Data-structure and algorithm practice example for binary search tree.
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

TreeNode* minVal(TreeNode *root)
{
    TreeNode *temp = root;
    while (temp->left)
    {
        temp = temp->left;
    }
    return temp;
}

TreeNode* maxVal(TreeNode* root) {
    TreeNode *temp = root;
    while (temp->right)
    {
        temp = temp->right;
    }
    return temp;
}

TreeNode *deleteFromBst(TreeNode *root, int val)
{
    if (!root)
        return root;

    if (root->val == val)
    {
        // 0 child
        if (!root->right && !root->left)
        {
            delete root;
            return NULL;
        }

        // 1 child
        // leftchild
        if (root->left && !root->right)
        {
            TreeNode *temp = root->left;
            delete root;
            return temp;
        }
        // right child
        if (!root->left && root->right)
        {
            TreeNode *temp = root->right;
            delete root;
            return temp;
        }

        // 2 child
        if (root->left && root->right)
        {
            int mini = minVal(root->right)->val;
            root->val = mini;
            root->right = deleteFromBst(root->right, mini);
            return root;
        }
    }
    else if (root->val > val)
    {
        root->left = deleteFromBst(root->left, val);
        return root;
    }
    else
    {
        root->right = deleteFromBst(root->right, val);
        return root;
    }
}

TreeNode* insertInBst(TreeNode* root, int data) {
    if(!root) {
        root = new TreeNode(data);
        return root;
    }

    if(data > root->val) {
        root->right = insertInBst(root->right, data);
    }
    else {
        root->left = insertInBst(root->left, data);
    }
    return root;
}

void takeinput(TreeNode* &root) {
    int data;
    cin >> data;

    while(data != -1) {
        root = insertInBst(root, data);
        cin >> data;
    }
}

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

bool binarySearch(TreeNode* root, int data) {
    if(!root) {
        return false;
    }

    TreeNode* curr = root;

    while(curr) {
        if(curr->val = data) {
            return true;
        }
        else if(curr->val > data) {
            curr = curr->left;
        }
        else{
            curr = curr->right;
        }
    }
    return false;
}

int main()
{
    TreeNode* root = NULL;

    cout << "Enter the data to build the binary search tree: " << endl;
    takeinput(root);

    cout << "Printing the binary search tree: " << endl;
    levelOrderTraverse(root);
    cout << endl;
    cout << binarySearch(root, 5) << endl;
    cout << minVal(root)->val << endl;
    cout << maxVal(root)->val << endl;
    return 0;
}