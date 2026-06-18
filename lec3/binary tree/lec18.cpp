//Check if two trees are Identical or Not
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

    bool isSameTree(TreeNode* p, TreeNode* q) {

        if(p == NULL || q == NULL)
            return (p == q);

        return (p->val == q->val) &&
               isSameTree(p->left, q->left) &&
               isSameTree(p->right, q->right);
    }
};

int main() {

    /*
        Tree 1
            1
           / \
          2   3
             / \
            4   5
    */

    TreeNode* p = new TreeNode(1);
    p->left = new TreeNode(2);
    p->right = new TreeNode(3);
    p->right->left = new TreeNode(4);
    p->right->right = new TreeNode(5);

    /*
        Tree 2
            1
           / \
          2   3
             / \
            4   5
    */

    TreeNode* q = new TreeNode(1);
    q->left = new TreeNode(2);
    q->right = new TreeNode(3);
    q->right->left = new TreeNode(4);
    //q->right->right = new TreeNode(5);

    Solution obj;

    if(obj.isSameTree(p, q))
        cout << "Trees are Identical";
    else
        cout << "Trees are Not Identical";

    return 0;
}