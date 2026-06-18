//iterative postorder traversal using 1 stack 
// left->right ->root
#include<bits/stdc++.h>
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

vector<int> postordertraversal(node* root){
    vector<int> postorder;
    stack<node*> st;
   
    node* curr=root;
    node* temp;

     while (curr != NULL || !st.empty()) {

        if (curr != NULL) {
            st.push(curr);
            curr = curr->left;
        }

        else {

            temp = st.top()->right;

            if (temp == NULL) {

                temp = st.top();
                st.pop();
                postorder.push_back(temp->val);

                while (!st.empty() && temp == st.top()->right) {
                    temp = st.top();
                    st.pop();
                    postorder.push_back(temp->val);
                }
            }

            else {
                curr = temp;
            }
        }
    }

    return postorder;

}

int main() {

    /*
            1
          /   \
         2     7
        /       \
       3         8
        \
         4
          \
           5
            \
             6
             6 5 4 3 2 8 7 1
    */

    node* root = new node(1);
    root->left = new node(2);
    root->right = new node(7);
    root->left->left = new node(3);
    root->left->left->right = new node(4);
    root->left->left->right->right = new node(5);
    root->left->left->right->right->right = new node(6);
    root->right->right = new node(8);

    vector<int> result = postordertraversal(root);

    cout << "Postorder Traversal: ";
    for (int x : result)
        cout << x << " ";

    return 0;
}