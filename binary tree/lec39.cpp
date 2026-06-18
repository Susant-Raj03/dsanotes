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

TreeNode* searchBST(TreeNode* root, int val) {

    while(root != NULL && root->val != val) {

        if(val < root->val)
            root = root->left;
        else
            root = root->right;
    }

    return root;
}

int main() {

    /*
            8
          /   \
         5     12
        / \   /  \
       4   7 10  14
          /
         6
    */

    TreeNode* root = new TreeNode(8);
    root->left = new TreeNode(5);
    root->right = new TreeNode(12);
    root->left->left = new TreeNode(4);
    root->left->right = new TreeNode(7);
    root->left->right->left = new TreeNode(6);
    root->right->left = new TreeNode(10);
    root->right->right = new TreeNode(14);

    int key = 10;

    TreeNode* result = searchBST(root, key);

    if(result != NULL)
        cout << "Node found: " << result->val;
    else
        cout << "Node not found";

    return 0;
}