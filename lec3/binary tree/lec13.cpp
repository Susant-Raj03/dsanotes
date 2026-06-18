//Preorder Inorder Postorder Traversals in One Traversal 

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
void allTraversal(node* root)
{
    stack<pair<node*, int>> st;

    vector<int> pre, in, post;

    if(root == NULL) return;

    st.push({root,1});

    while(!st.empty())
    {
        auto it = st.top();
        st.pop();

        // PREORDER
        if(it.second == 1)
        {
            pre.push_back(it.first->val);
            it.second++;

            st.push(it);

            if(it.first->left != NULL)
                st.push({it.first->left,1});
        }

        // INORDER
        else if(it.second == 2)
        {
            in.push_back(it.first->val);
            it.second++;

            st.push(it);

            if(it.first->right != NULL)
                st.push({it.first->right,1});
        }

        // POSTORDER
        else
        {
            post.push_back(it.first->val);
        }
    }

    cout << "Preorder: ";
    for(int x : pre) cout << x << " ";

    cout << "\nInorder: ";
    for(int x : in) cout << x << " ";

    cout << "\nPostorder: ";
    for(int x : post) cout << x << " ";
}

int main()
{
    /*
            1
          /   \
         2     5
        / \   / \
       3  4  6   7

 Preorder: 1 2 3 4 5 6 7
Inorder: 3 2 4 1 6 5 7
Postorder: 3 4 2 6 7 5 1
    */

    node* root = new node(1);
    root->left = new node(2);
    root->right = new node(5);
    root->left->left = new node(3);
    root->left->right = new node(4);
    root->right->left = new node(6);
    root->right->right = new node(7);

    allTraversal(root);

    return 0;
}