//boundary traversal in binary tree
//anticlockwise boundary tracersal---> we use inorder traversal ->root left right

#include <iostream>
#include <vector>
using namespace std;

struct node {
    int data;
    node* left;
    node* right;

    node(int x) {
        data = x;
        left = NULL;
        right = NULL;
    }
};

bool isLeaf(node* node) {
    return (!node->left && !node->right);
}

void addLeftBoundary(node* root, vector<int> &res) {
    node* cur = root->left;

    while(cur) {
        if(!isLeaf(cur))
            res.push_back(cur->data);

        if(cur->left)
            cur = cur->left;
        else
            cur = cur->right;
    }
}

void addRightBoundary(node* root, vector<int> &res) {
    node* cur = root->right;
    vector<int> tmp;

    while(cur) {
        if(!isLeaf(cur))
            tmp.push_back(cur->data);

        if(cur->right)
            cur = cur->right;
        else
            cur = cur->left;
    }

    for(int i = tmp.size() - 1; i >= 0; i--)
        res.push_back(tmp[i]);
}

void addLeaves(node* root, vector<int> &res) {

    if(isLeaf(root)) {
        res.push_back(root->data);
        return;
    }

    if(root->left)
        addLeaves(root->left, res);

    if(root->right)
        addLeaves(root->right, res);
}

vector<int> printBoundary(node* root) {

    vector<int> res;

    if(!root)
        return res;

    if(!isLeaf(root))
        res.push_back(root->data);

    addLeftBoundary(root, res);

    addLeaves(root, res);

    addRightBoundary(root, res);

    return res;
}

int main() {

    /*
            1
          /   \
         2     7
        /       \
       3         8
      /         /
     4         9
    / \       / \
   5   6     10 11
    */

    node* root = new node(1);
    root->left = new node(2);
    root->right = new node(7);
    root->left->left = new node(3);
    root->left->left->left = new node(4);
    root->left->left->left->left = new node(5);
    root->left->left->left->right = new node(6);

    root->right->right = new node(8);
    root->right->right->left = new node(9);
    root->right->right->left->left = new node(10);
    root->right->right->left->right = new node(11);

    vector<int> boundary = printBoundary(root);

    cout << "Boundary Traversal: ";

    for(int x : boundary)
        cout << x << " ";

    return 0;
}