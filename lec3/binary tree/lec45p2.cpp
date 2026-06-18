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

int countNodes = 0;
int answer = -1;

void reverseInorder(TreeNode* root, int k) {

    if(root == NULL)
        return;

    reverseInorder(root->right, k);

    countNodes++;

    if(countNodes == k) {
        answer = root->val;
        return;
    }

    reverseInorder(root->left, k);
}

int kthLargest(TreeNode* root, int k) {

    countNodes = 0;
    answer = -1;

    reverseInorder(root, k);

    return answer;
}

int main() {

    /*
            5
           / \
          3   7
         / \ / \
        1  4 6  8
         \
          2
    */

    TreeNode* root = new TreeNode(5);
    root->left = new TreeNode(3);
    root->right = new TreeNode(7);
    root->left->left = new TreeNode(1);
    root->left->right = new TreeNode(4);
    root->left->left->right = new TreeNode(2);
    root->right->left = new TreeNode(6);
    root->right->right = new TreeNode(8);

    int k = 3;

    cout << "Kth Largest Element = " << kthLargest(root, k);

    return 0;
}