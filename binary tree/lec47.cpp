//LCA in Binary Search Tree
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

TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {

    if(root == NULL)
        return NULL;

    int curr = root->val;

    if(curr < p->val && curr < q->val)
        return lowestCommonAncestor(root->right, p, q);

    if(curr > p->val && curr > q->val)
        return lowestCommonAncestor(root->left, p, q);

    return root;
}

int main() {

    /*
            10
           /  \
          4    13
         / \
        3   8
           / \
          6   9
         / \
        5   7
    */

    TreeNode* root = new TreeNode(10);
    root->left = new TreeNode(4);
    root->right = new TreeNode(13);
    root->left->left = new TreeNode(3);
    root->left->right = new TreeNode(8);
    root->left->right->left = new TreeNode(6);
    root->left->right->right = new TreeNode(9);
    root->left->right->left->left = new TreeNode(5);
    root->left->right->left->right = new TreeNode(7);

    TreeNode* p = root->left->right->left->left;  // node 5
    TreeNode* q = root->left->right->right;       // node 9

    TreeNode* lca = lowestCommonAncestor(root, p, q);

    cout << "LCA = " << lca->val;

    return 0;
}