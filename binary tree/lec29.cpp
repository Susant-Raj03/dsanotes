// Children Sum Property in Binary Tree 
#include <iostream>
using namespace std;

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

class Solution {
public:

    void changeTree(Node* root) {

        if(root == NULL)
            return;

        int child = 0;

        if(root->left)
            child += root->left->data;

        if(root->right)
            child += root->right->data;

        // Step 1
        if(child >= root->data)
            root->data = child;

        else {
            if(root->left)
                root->left->data = root->data;
            else if(root->right)
                root->right->data = root->data;
        }

        // Step 2
        changeTree(root->left);
        changeTree(root->right);

        // Step 3 (backtracking)
        int tot = 0;

        if(root->left)
            tot += root->left->data;

        if(root->right)
            tot += root->right->data;

        if(root->left || root->right)
            root->data = tot;
    }
};

int main() {

    /*
            10
           /  \
         40    20
        / \    / \
       2   5  30  40
    */

    Node* root = new Node(10);
    root->left = new Node(40);
    root->right = new Node(20);
    root->left->left = new Node(2);
    root->left->right = new Node(5);
    root->right->left = new Node(30);
    root->right->right = new Node(40);

    Solution obj;

    obj.changeTree(root);

    cout << "Root value after conversion: " << root->data;

    return 0;
}