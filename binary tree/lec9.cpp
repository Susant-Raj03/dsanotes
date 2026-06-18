// iterative preorder -- root left right 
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
vector<int> preordertraversal(node* root){
     vector<int> preorder;
      if (root == NULL)
        return preorder;

        stack<node*> st;
        st.push(root);

        while(!st.empty()){
            root=st.top();
            st.pop();

            preorder.push_back(root->data);

            if(root->right != NULL)st.push(root->right);
            if(root->left != NULL)st.push(root->left);
            
        }
        return preorder;
}

int main(){
    /*
            1
          /   \
         2     3
        / \   / \
       4  5  6   7
    */
node* root = new node(1);
    root->left = new node(2);
    root->right = new node(3);
    root->left->left = new node(4);
    root->left->right = new node(5);
    root->right->left = new node(6);
    root->right->right = new node(7);

    vector<int> result=preordertraversal(root);
    cout << "preorder traversal: ";
    for(int x: result)
       cout << x << " ";

       return 0;

}
/*
Step 1
stack<Node*> st;
st.push(root);

Stack:

[1]

Preorder:

[]
Step 2 (First iteration)
root = st.top();
st.pop();

root = 1

Stack becomes:

[]
preorder.push_back(root->val);

Preorder:

[1]

Push right then left:

st.push(3);
st.push(2);

Stack:

[3, 2]

Top = 2

Step 3 (Second iteration)
root = st.top();
st.pop();

root = 2

Stack:

[3]

Add to preorder:

[1, 2]

Push right then left:

st.push(5)
st.push(4)

Stack:

[3, 5, 4]

Top = 4

Step 4
root = 4

Stack after pop:

[3, 5]

Preorder:

[1, 2, 4]

4 has no children, so nothing pushed.

Step 5
root = 5

Stack after pop:

[3]

Preorder:

[1, 2, 4, 5]

No children → nothing pushed.

Step 6
root = 3

Stack:

[]

Preorder:

[1, 2, 4, 5, 3]

Push:

st.push(7)
st.push(6)

Stack:

[7, 6]
Step 7
root = 6

Stack:

[7]

Preorder:

[1, 2, 4, 5, 3, 6]
Step 8
root = 7

Stack:

[]

Preorder:

[1, 2, 4, 5, 3, 6, 7]
Loop Ends
while(!st.empty()) → false
Final Preorder Output
1 2 4 5 3 6 7
*/