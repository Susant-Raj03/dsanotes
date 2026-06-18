#include <iostream>
#include <stack>
using namespace std;

// Structure of tree node
struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;

    TreeNode(int x) {
        val = x;
        left = NULL;
        right = NULL;
    }
};

void flatten(TreeNode* root) {

    if(root == NULL)
        return;

    stack<TreeNode*> st;
    st.push(root);

    while(!st.empty()) {

        TreeNode* cur = st.top();
        st.pop();

        if(cur->right)
            st.push(cur->right);

        if(cur->left)
            st.push(cur->left);

        if(!st.empty())
            cur->right = st.top();

        cur->left = NULL;
    }
}

// Print flattened list
void printList(TreeNode* root) {
    TreeNode* cur = root;

    while(cur != NULL) {
        cout << cur->val << " -> ";
        cur = cur->right;
    }

    cout << "NULL";
}

int main() {

    /*
            1
           / \
          2   5
         / \   \
        3   4   6
                 \
                  7
    */

    TreeNode* root = new TreeNode(1);
    root->left = new TreeNode(2);
    root->right = new TreeNode(5);
    root->left->left = new TreeNode(3);
    root->left->right = new TreeNode(4);
    root->right->right = new TreeNode(6);
    root->right->right->right = new TreeNode(7);

    flatten(root);

    cout << "Flattened Linked List: ";
    printList(root);

    return 0;
}