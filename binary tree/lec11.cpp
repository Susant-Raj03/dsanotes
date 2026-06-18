//iterative post order traversal
// left->right->root(using 2 stack)
#include<bits/stdc++.h>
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

vector<int> postordertraversal(node* root){
    vector<int> postorder;
    if (root == NULL)
        return postorder;
        stack<node*> st1, st2;
   
        st1.push(root);
        while (!st1.empty()) {

        root = st1.top();
        st1.pop();

        st2.push(root);

        if (root->left != NULL)
            st1.push(root->left);

        if (root->right != NULL)
            st1.push(root->right);
    }

    while (!st2.empty()) {

        postorder.push_back(st2.top()->data);
        st2.pop();
    }

    return postorder;

}
int main() {

    /*
            1
          /   \
         2     3
        / \     \
       4   5     6
                    \
                     7
                      \
                       8

                  Output
4 5 2 8 7 6 3 1     
    */

   node* root =new node(1);
    root->left = new node(2);
    root->right = new node(3);
    root->left->left = new node(4);
    root->left->right = new node(5);
    root->right->right = new node(6);
    root->right->right->right =new  node(7);
    root->right->right->right->right =new node(8);

    vector<int> result = postordertraversal(root);

    cout << "Postorder Traversal: ";
    for (int x : result)
        cout << x << " ";

    return 0;
}


