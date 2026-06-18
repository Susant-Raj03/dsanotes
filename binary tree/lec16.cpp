#include <iostream>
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

int height(TreeNode* node) {
    if(node == NULL)
        return 0;

    int lh = height(node->left);
    int rh = height(node->right);

    return 1 + max(lh, rh);
}

int findMax(TreeNode* node) {

    if(node == NULL)
        return 0;

    int lh = height(node->left);
    int rh = height(node->right);

    int diameter = lh + rh;

    int leftDia = findMax(node->left);
    int rightDia = findMax(node->right);

    return max(diameter, max(leftDia, rightDia));
}

int main() {

    /*
            1
          /   \
         2     3
              / \
             4   6
            /
           5
    */

    TreeNode* root = new TreeNode(1);
    root->left = new TreeNode(2);
    root->right = new TreeNode(3);
    root->right->left = new TreeNode(4);
    root->right->right = new TreeNode(6);
    root->right->left->left = new TreeNode(5);

    cout << "Diameter of Binary Tree: " << findMax(root);

    return 0;
}