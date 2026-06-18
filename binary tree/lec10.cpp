//iterative inorder traversal  -> left root right
#include<bits/stdtr1c++.h>
using namespace std;

struct node {
    int data;
    node* left;
    node* right;

    // Constructor
    node(int val) {
        data = val;
        left = NULL;
        right = NULL;
    }
};

vector<int> inordertraversal(node* root){
    stack<node*>st;
    node* node=root;
    vector<int> inorder;

    while(true){
        if(node!=NULL){
            st.push(node);
            node=node->left;
        }
        else{
            if(st.empty()==true)  break;
            node =st.top();
            st.pop();

            inorder.push_back(node->data);

            node = node->right;
        }
    }
    return inorder;
}
/*
Traversal order:

Left → Root → Right
Idea

We use a stack to simulate recursion.

Steps

Start from root node.

Go to the leftmost node:

Push every node into the stack.

Move node = node->left.

When node == NULL:

Pop the top node from stack.

Print / store its value (this is the root step).

Move to its right child:

node = node->right

Repeat until:

node == NULL and stack becomes empty.

Simple Flow
Push all left nodes
↓
Pop node
↓
Print node
↓
Go to right subtree
↓
Repeat
*/
int main() {

    /*
            1
          /   \
         2     3
        / \
       4   5
          / \
         6   7
         output->4 2 6 5 7 1 3
    */
   node* root = new node(1);
    root->left = new node(2);
    root->right = new node(3);
    root->left->left = new node(4);
    root->left->right = new node(5);
    root->left->right->left = new node(6);
    root->left->right->right = new node(7);

    vector<int> result = inordertraversal(root);

    cout << "Inorder Traversal: ";
    for (int x : result)
        cout << x << " ";

    return 0;
}