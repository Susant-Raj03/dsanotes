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

int floorInBST(TreeNode* root, int key) {

    int floor = -1;

    while(root) {

        if(root->val == key) {
            floor = root->val;
            return floor;
        }

        if(key > root->val) {
            floor = root->val;
            root = root->right;
        }
        else {
            root = root->left;
        }
    }

    return floor;
}

int main() {

    /*
            10
           /  \
          5    15
         / \   / \
        2   8 13 17
           /
          6
    */

    TreeNode* root = new TreeNode(10);
    root->left = new TreeNode(5);
    root->right = new TreeNode(15);
    root->left->left = new TreeNode(2);
    root->left->right = new TreeNode(8);
    root->left->right->left = new TreeNode(6);
    root->right->left = new TreeNode(13);
    root->right->right = new TreeNode(17);

    int key = 9;

    cout << "Floor of " << key << " = " << floorInBST(root, key);

    return 0;
}