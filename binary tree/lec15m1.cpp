// check for balenced binary tree
// for balenced binary tree defference in left and right tree hight should be less than equal to 1
// tc ->bigo n*n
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

int findHeight(node* node) {
    if(node == NULL)
        return 0;

    int lh = findHeight(node->left);
    int rh = findHeight(node->right);

    return 1 + max(lh, rh);
}

bool check(node* node) {

    if(node == NULL)
        return true;

    int lh = findHeight(node->left);
    int rh = findHeight(node->right);

    if(abs(lh - rh) > 1)
        return false;

    bool left = check(node->left);
    bool right = check(node->right);

    if(!left || !right)
        return false;

    return true;
}

int main() {

    /*
            1
          /   \
         2     3
              / \
             4   5
    */

    node* root = new node(1);
    root->left = new node(2);
    root->right = new node(3);
    root->right->left = new node(4);
    root->right->right = new node(5);

    if(check(root))
        cout << "Balanced Binary Tree";
    else
        cout << "Not Balanced";

    return 0;
}