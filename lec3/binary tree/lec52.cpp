#include <bits/stdc++.h>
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

class Solution {

private:
    TreeNode* first;
    TreeNode* prev;
    TreeNode* middle;
    TreeNode* last;

    void inorder(TreeNode* root) {

        if(root == NULL)
            return;

        inorder(root->left);

        if(prev != NULL && root->val < prev->val) {

            if(first == NULL) {
                first = prev;
                middle = root;
            }
            else {
                last = root;
            }
        }

        prev = root;

        inorder(root->right);
    }

public:

    void recoverTree(TreeNode* root) {

        first = middle = last = NULL;
        prev = new TreeNode(INT_MIN);

        inorder(root);

        if(first && last)
            swap(first->val, last->val);
        else if(first && middle)
            swap(first->val, middle->val);
    }
};

void inorderPrint(TreeNode* root) {
    if(root == NULL) return;
    inorderPrint(root->left);
    cout << root->val << " ";
    inorderPrint(root->right);
}

int main() {

    /*
        Example tree with swapped nodes
              6
             / \
            3   8
           / \   \
          1   4   10
               \
                7
    */

    TreeNode* root = new TreeNode(6);
    root->left = new TreeNode(3);
    root->right = new TreeNode(8);
    root->left->left = new TreeNode(1);
    root->left->right = new TreeNode(7); // swapped
    root->right->right = new TreeNode(10);
    root->left->right->left = new TreeNode(4); // swapped

    Solution obj;

    cout << "Before Fix (Inorder): ";
    inorderPrint(root);

    obj.recoverTree(root);

    cout << "\nAfter Fix (Inorder): ";
    inorderPrint(root);

    return 0;
}