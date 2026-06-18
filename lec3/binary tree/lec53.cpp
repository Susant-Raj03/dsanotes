#include <iostream>
#include <climits>
using namespace std;

struct TreeNode {
    int val;
    TreeNode *left;
    TreeNode *right;

    TreeNode(int x) {
        val = x;
        left = NULL;
        right = NULL;
    }
};

class NodeValue {
public:
    int maxNode, minNode, maxSize;

    NodeValue(int minNode, int maxNode, int maxSize) {
        this->maxNode = maxNode;
        this->minNode = minNode;
        this->maxSize = maxSize;
    }
};

class Solution {

private:

    NodeValue largestBSTSubtreeHelper(TreeNode* root) {

        // empty tree
        if(root == NULL)
            return NodeValue(INT_MAX, INT_MIN, 0);

        auto left = largestBSTSubtreeHelper(root->left);
        auto right = largestBSTSubtreeHelper(root->right);

        // check BST condition
        if(left.maxNode < root->val && root->val < right.minNode) {

            return NodeValue(
                min(root->val, left.minNode),
                max(root->val, right.maxNode),
                left.maxSize + right.maxSize + 1
            );
        }

        // not BST
        return NodeValue(INT_MIN, INT_MAX, max(left.maxSize, right.maxSize));
    }

public:

    int largestBSTSubtree(TreeNode* root) {
        return largestBSTSubtreeHelper(root).maxSize;
    }
};

int main() {

    /*
            20
           /  \
         15    40
        /  \   / \
      14   18 30 60
           / \
         16  19
    */

    TreeNode* root = new TreeNode(20);
    root->left = new TreeNode(15);
    root->right = new TreeNode(40);
    root->left->left = new TreeNode(14);
    root->left->right = new TreeNode(18);
    root->left->right->left = new TreeNode(16);
    root->left->right->right = new TreeNode(19);
    root->right->left = new TreeNode(30);
    root->right->right = new TreeNode(60);

    Solution obj;

    cout << "Largest BST size: " << obj.largestBSTSubtree(root);

    return 0;
}