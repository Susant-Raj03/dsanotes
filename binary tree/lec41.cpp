#include <iostream>
using namespace std;

struct TreeNode {
    int data;
    TreeNode* left;
    TreeNode* right;

    TreeNode(int val) {
        data = val;
        left = NULL;
        right = NULL;
    }
};

int findCeil(TreeNode* root, int key) {

    int ceil = -1;

    while(root) {

        if(root->data == key) {
            ceil = root->data;
            return ceil;
        }

        if(key > root->data) {
            root = root->right;
        }
        else {
            ceil = root->data;
            root = root->left;
        }
    }

    return ceil;
}

int main() {

    /*
            10
           /  \
          5    13
         / \   / \
        3   6 11 14
       / \   \
      2   4   9
    */

    TreeNode* root = new TreeNode(10);
    root->left = new TreeNode(5);
    root->right = new TreeNode(13);
    root->left->left = new TreeNode(3);
    root->left->right = new TreeNode(6);
    root->left->left->left = new TreeNode(2);
    root->left->left->right = new TreeNode(4);
    root->left->right->right = new TreeNode(9);
    root->right->left = new TreeNode(11);
    root->right->right = new TreeNode(14);

    int key = 8;

    cout << "Ceil of " << key << " = " << findCeil(root, key);

    return 0;
}