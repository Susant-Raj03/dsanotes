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

TreeNode* findLastRight(TreeNode* root) {

    if(root->right == NULL)
        return root;

    return findLastRight(root->right);
}

TreeNode* helper(TreeNode* root) {

    if(root->left == NULL)
        return root->right;

    else if(root->right == NULL)
        return root->left;

    TreeNode* rightChild = root->right;
    TreeNode* lastRight = findLastRight(root->left);

    lastRight->right = rightChild;

    return root->left;
}

TreeNode* deleteNode(TreeNode* root, int key) {

    if(root == NULL)
        return NULL;

    if(root->val == key)
        return helper(root);

    TreeNode* dummy = root;

    while(root != NULL) {

        if(root->val > key) {

            if(root->left != NULL && root->left->val == key) {
                root->left = helper(root->left);
                break;
            }
            else {
                root = root->left;
            }
        }

        else {

            if(root->right != NULL && root->right->val == key) {
                root->right = helper(root->right);
                break;
            }
            else {
                root = root->right;
            }
        }
    }

    return dummy;
}

void inorder(TreeNode* root) {

    if(root == NULL)
        return;

    inorder(root->left);
    cout << root->val << " ";
    inorder(root->right);
}

int main() {

    /*
            8
          /   \
         5     12
        / \   /  \
       2   7 10  13
          / \
         6   8
    */

    TreeNode* root = new TreeNode(8);
    root->left = new TreeNode(5);
    root->right = new TreeNode(12);
    root->left->left = new TreeNode(2);
    root->left->right = new TreeNode(7);
    root->left->right->left = new TreeNode(6);
    root->left->right->right = new TreeNode(8);
    root->right->left = new TreeNode(10);
    root->right->right = new TreeNode(13);

    int key = 5;

    root = deleteNode(root, key);

    cout << "BST after deletion:\n";
    inorder(root);

    return 0;
}