#include <iostream>
using namespace std;

// Tree Node Structure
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

// Flatten Function
void flatten(TreeNode* root) {

    TreeNode* cur = root;

    while (cur != NULL) {

        if (cur->left != NULL) {

            TreeNode* prev = cur->left;

            // Find rightmost node of left subtree
            while (prev->right != NULL) {
                prev = prev->right;
            }

            // Connect right subtree
            prev->right = cur->right;

            // Move left subtree to right
            cur->right = cur->left;
            cur->left = NULL;
        }

        // Move to next node
        cur = cur->right;
    }
}

// Print flattened linked list
void printList(TreeNode* root) {

    TreeNode* cur = root;

    while (cur != NULL) {
        cout << cur->val << " -> ";
        cur = cur->right;
    }

    cout << "NULL";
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

    flatten(root);

    cout << "Flattened Linked List: ";
    printList(root);

    return 0;
}