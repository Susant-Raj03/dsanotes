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

TreeNode* inorderSuccessor(TreeNode* root, TreeNode* p) {

    TreeNode* successor = NULL;

    while(root != NULL) {

        if(p->val >= root->val)
            root = root->right;
        else {
            successor = root;
            root = root->left;
        }
    }

    return successor;
}

TreeNode* inorderPredecessor(TreeNode* root, TreeNode* p) {

    TreeNode* predecessor = NULL;

    while(root != NULL) {

        if(p->val <= root->val)
            root = root->left;
        else {
            predecessor = root;
            root = root->right;
        }
    }

    return predecessor;
}

int main() {

    /*
            5
           / \
          2   7
         / \ / \
        1  4 6  9
           /
          3
    */

    TreeNode* root = new TreeNode(5);
    root->left = new TreeNode(2);
    root->right = new TreeNode(7);
    root->left->left = new TreeNode(1);
    root->left->right = new TreeNode(4);
    root->left->right->left = new TreeNode(3);
    root->right->left = new TreeNode(6);
    root->right->right = new TreeNode(9);

    TreeNode* p = root->left->right->left; // node 3

    TreeNode* suc = inorderSuccessor(root, p);
    TreeNode* pre = inorderPredecessor(root, p);

    if(suc)
        cout << "Successor: " << suc->val << endl;

    if(pre)
        cout << "Predecessor: " << pre->val << endl;

    return 0;
}