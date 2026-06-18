//Count total Nodes in a COMPLETE Binary Tree 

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

class Solution {
public:

    int findHeightLeft(TreeNode* node) {
        int h = 0;

        while(node) {
            h++;
            node = node->left;
        }

        return h;
    }

    int findHeightRight(TreeNode* node) {
        int h = 0;

        while(node) {
            h++;
            node = node->right;
        }

        return h;
    }

    int countNodes(TreeNode* root) {

        if(root == NULL)
            return 0;

        int lh = findHeightLeft(root);
        int rh = findHeightRight(root);

        if(lh == rh)
            return (1 << lh) - 1;

        return 1 + countNodes(root->left) + countNodes(root->right);
    }
};

int main() {

    /*
            1
          /   \
         2     3
        / \   / \
       4   5 6   7
      / \  / \
     8  9 10 11
    */

    TreeNode* root = new TreeNode(1);

    root->left = new TreeNode(2);
    root->right = new TreeNode(3);

    root->left->left = new TreeNode(4);
    root->left->right = new TreeNode(5);

    root->right->left = new TreeNode(6);
    root->right->right = new TreeNode(7);

    root->left->left->left = new TreeNode(8);
    root->left->left->right = new TreeNode(9);

    root->left->right->left = new TreeNode(10);
    root->left->right->right = new TreeNode(11);

    Solution obj;

    cout << "Total nodes = " << obj.countNodes(root);

    return 0;
}