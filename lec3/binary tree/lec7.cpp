//post order traversal
#include <iostream>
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

// Postorder Traversal Function
void postorder(Node* root) {
    if (root == NULL)
        return;

    postorder(root->left);    // Left
    postorder(root->right);   // Right
    cout << root->data << " "; // Root
}

int main() {

    /*
            1
          /   \
         2     3
        / \   / \
       4  5  6   7
       Postorder Traversal: 4 5 2 6 7 3 1 
    */

    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);
    root->left->right = new Node(5);
    root->right->left = new Node(6);
    root->right->right = new Node(7);

    cout << "Postorder Traversal: ";
    postorder(root);

    return 0;
}