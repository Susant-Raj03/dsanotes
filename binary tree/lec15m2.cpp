#include <bits/stdc++.h>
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

    bool isBalanced(node* root) {
        return dfsHeight(root) != -1;
    }

    int dfsHeight(node* root) {

        if(root == NULL)
            return 0;

        int leftHeight = dfsHeight(root->left);
        if(leftHeight == -1)
            return -1;

        int rightHeight = dfsHeight(root->right);
        if(rightHeight == -1)
            return -1;

        if(abs(leftHeight - rightHeight) > 1)
            return -1;

        return max(leftHeight, rightHeight) + 1;
    }
};

int main() {

    /*
            1
          /   \
         2     3
        /
       4
      /
     5
    */

    node* root = new node(1);
    root->left = new node(2);
    root->right = new node(3);
    root->left->left = new node(4);
    root->left->left->left = new node(5);

    Solution obj;

    if(obj.isBalanced(root))
        cout << "Balanced Binary Tree";
    else
        cout << "Not Balanced";

    return 0;
}