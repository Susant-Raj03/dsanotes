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

TreeNode* insertIntoBST(TreeNode* root, int val) {

    if(root == NULL)
        return new TreeNode(val);

    TreeNode* cur = root;

    while(true) {

        if(cur->val <= val) {

            if(cur->right != NULL)
                cur = cur->right;
            else {
                cur->right = new TreeNode(val);
                break;
            }
        }
        else {

            if(cur->left != NULL)
                cur = cur->left;
            else {
                cur->left = new TreeNode(val);
                break;
            }
        }
    }

    return root;
}

// Inorder traversal to check BST
void inorder(TreeNode* root) {

    if(root == NULL)
        return;

    inorder(root->left);
    cout << root->val << " ";
    inorder(root->right);
}

int main() {

    /*
            4
          /   \
         2     7
        / \
       1   3
    */

    TreeNode* root = new TreeNode(4);
    root->left = new TreeNode(2);
    root->right = new TreeNode(7);
    root->left->left = new TreeNode(1);
    root->left->right = new TreeNode(3);

    int val = 5;

    root = insertIntoBST(root, val);

    cout << "BST after insertion:\n";
    inorder(root);

    return 0;
}