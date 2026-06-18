//inorder taversal
#include<bits/stdc++.h>
using namespace std;
// Structure of Binary Tree Node
struct Node {
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        data = val;
        left = NULL;
        right = NULL;
    }
};
// Inorder Traversal Function
void inorder(Node* root) {
    if (root == NULL)
        return;

    inorder(root->left);      // Left
    cout << root->data << " "; // Root
    inorder(root->right);     // Right
}int main() {

    /*
            1
          /   \
         2     3
        / \   / \
       4  5  6   7
    */

    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);
    root->left->right = new Node(5);
    root->right->left = new Node(6);
    root->right->right = new Node(7);

    cout << "Inorder Traversal: ";
    inorder(root);

    return 0;
}
