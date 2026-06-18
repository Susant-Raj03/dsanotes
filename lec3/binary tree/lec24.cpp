//right view of binary tree
#include <iostream>
#include <vector>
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

    vector<int> rightSideView(TreeNode* root) {
        vector<int> res;
        recursion(root, 0, res);
        return res;
    }

    void recursion(TreeNode* root, int level, vector<int> &res) {

        if(root == NULL)
            return;

        if(level == res.size())
            res.push_back(root->val);

        recursion(root->right, level + 1, res);
        recursion(root->left, level + 1, res);
    }
};

int main() {

    /*
            1
          /   \
         2     3
        / \     \
       4   5     7
          /
         6
    */

    TreeNode* root = new TreeNode(1);
    root->left = new TreeNode(2);
    root->right = new TreeNode(3);
    root->left->left = new TreeNode(4);
    root->left->right = new TreeNode(5);
    root->left->right->left = new TreeNode(6);
    root->right->right = new TreeNode(7);

    Solution obj;

    vector<int> res = obj.rightSideView(root);

    cout << "Right View: ";

    for(int x : res)
        cout << x << " ";

    return 0;
}