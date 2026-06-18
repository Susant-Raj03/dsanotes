//check if a tree is pst or not
#include <iostream>
#include <climits>
using namespace std;

struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;

    TreeNode(int x) {
        val = x;
        left = NULL;
        right = NULL;
    }
};

bool isValidBST(TreeNode* root, long minVal, long maxVal) {

    if(root == NULL)
        return true;

    if(root->val <= minVal || root->val >= maxVal)
        return false;

    return isValidBST(root->left, minVal, root->val) &&
           isValidBST(root->right, root->val, maxVal);
}

bool checkBST(TreeNode* root) {
    return isValidBST(root, LONG_MIN, LONG_MAX);
}

int main() {

    /*
            13
           /  \
         10    15
        /  \   / \
       7   12 14 17
           /
          11
    */

    TreeNode* root = new TreeNode(13);
    root->left = new TreeNode(10);
    root->right = new TreeNode(15);
    root->left->left = new TreeNode(7);
    root->left->right = new TreeNode(12);
    root->left->right->left = new TreeNode(11);
    root->right->left = new TreeNode(14);
    root->right->right = new TreeNode(17);

    if(checkBST(root))
        cout << "Tree is a Valid BST";
    else
        cout << "Tree is NOT a BST";

    return 0;
}