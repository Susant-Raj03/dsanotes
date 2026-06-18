//lowest common ancestor in binarytreee
#include <iostream>
using namespace std;

struct node {
    int val;
    node* left;
    node* right;

    node(int x) {
        val = x;
        left = NULL;
        right = NULL;
    }
};

class Solution {
public:

    node* lowestCommonAncestor(node* root, node* p, node* q) {

        // Base case
        if(root == NULL || root == p || root == q)
            return root;

        node* left = lowestCommonAncestor(root->left, p, q);
        node* right = lowestCommonAncestor(root->right, p, q);

        // Result
        if(left == NULL)
            return right;
        else if(right == NULL)
            return left;
        else
            return root;
    }
};

int main() {

    /*
            1
          /   \
         2     3
              / \
             4   5
            /     \
           8       7
                /
               6
    */

    node* root = new node(1);
    root->left = new node(2);
    root->right = new node(3);
    root->right->left = new node(4);
    root->right->right = new node(5);
    root->right->left->left = new node(8);
    root->right->right->right = new node(7);
    root->right->right->right->left = new node(6);

    Solution obj;

    node* p = root->right->left->left;   // node 8
    node* q = root->right->right->right; // node 7

    node* lca = obj.lowestCommonAncestor(root, p, q);

    cout << "Lowest Common Ancestor: " << lca->val;

    return 0;
}