#include <iostream>
#include <vector>
using namespace std;

// Structure of Binary Tree Node
struct TreeNode {
    int val;
    TreeNode *left;
    TreeNode *right;

    TreeNode(int x) {
        val = x;
        left = NULL;
        right = NULL;
    }
};


// Morris Inorder Traversal
vector<int> getInorder(TreeNode* root) {

    vector<int> inorder;
    TreeNode* cur = root;

    while(cur != NULL) {

        if(cur->left == NULL) {
            inorder.push_back(cur->val);
            cur = cur->right;
        }

        else {

            TreeNode* prev = cur->left;

            while(prev->right != NULL && prev->right != cur) {
                prev = prev->right;
            }

            if(prev->right == NULL) {
                prev->right = cur;
                cur = cur->left;
            }

            else {
                prev->right = NULL;
                inorder.push_back(cur->val);
                cur = cur->right;
            }
        }
    }

    return inorder;
}


// Morris Preorder Traversal
vector<int> getPreorder(TreeNode* root) {

    vector<int> preorder;
    TreeNode* cur = root;

    while(cur != NULL) {

        if(cur->left == NULL) {
            preorder.push_back(cur->val);
            cur = cur->right;
        }

        else {

            TreeNode* prev = cur->left;

            while(prev->right != NULL && prev->right != cur) {
                prev = prev->right;
            }

            if(prev->right == NULL) {
                prev->right = cur;
                preorder.push_back(cur->val);
                cur = cur->left;
            }

            else {
                prev->right = NULL;
                cur = cur->right;
            }
        }
    }

    return preorder;
}


int main() {

    /*
            1
           / \
          2   3
         / \
        4   5
             \
              6
    */

    TreeNode* root = new TreeNode(1);
    root->left = new TreeNode(2);
    root->right = new TreeNode(3);
    root->left->left = new TreeNode(4);
    root->left->right = new TreeNode(5);
    root->left->right->right = new TreeNode(6);


    vector<int> inorder = getInorder(root);
    vector<int> preorder = getPreorder(root);

    cout << "Morris Inorder Traversal: ";
    for(int x : inorder)
        cout << x << " ";

    cout << endl;

    cout << "Morris Preorder Traversal: ";
    for(int x : preorder)
        cout << x << " ";

    return 0;
}