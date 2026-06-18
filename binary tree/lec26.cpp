//print root to node path in binary tree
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

    bool getPath(TreeNode *root, vector<int> &arr, int x) {

        if(!root)
            return false;

        arr.push_back(root->val);

        if(root->val == x)
            return true;

        if(getPath(root->left, arr, x) || getPath(root->right, arr, x))
            return true;

        arr.pop_back();
        return false;
    }

    vector<int> solve(TreeNode* A, int B) {

        vector<int> arr;

        if(A == NULL)
            return arr;

        getPath(A, arr, B);

        return arr;
    }
};

int main() {

    /*
            1
          /   \
         2     3
        / \
       4   5
          / \
         6   7
    */

    TreeNode* root = new TreeNode(1);
    root->left = new TreeNode(2);
    root->right = new TreeNode(3);
    root->left->left = new TreeNode(4);
    root->left->right = new TreeNode(5);
    root->left->right->left = new TreeNode(6);
    root->left->right->right = new TreeNode(7);

    Solution obj;

    int target = 7;

    vector<int> path = obj.solve(root, target);

    cout << "Root to Node Path: ";

    for(int x : path)
        cout << x << " ";

    return 0;
}