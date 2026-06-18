#include <iostream>
#include <stack>
using namespace std;

struct TreeNode {
    int val;
    TreeNode *left;
    TreeNode *right;

    TreeNode(int x) {
        val = x;
        left = NULL;
        right = NULL;
    }
};

class BSTIterator {

private:
    stack<TreeNode*> myStack;

public:

    BSTIterator(TreeNode* root) {
        pushAll(root);
    }

    bool hasNext() {
        return !myStack.empty();
    }

    int next() {
        TreeNode* tempNode = myStack.top();
        myStack.pop();

        pushAll(tempNode->right);

        return tempNode->val;
    }

private:

    void pushAll(TreeNode* node) {

        while(node != NULL) {
            myStack.push(node);
            node = node->left;
        }
    }
};

int main() {

    /*
            7
          /   \
         3     10
        / \    /
       1   6  8
        \
         2
        /
       5
    */

    TreeNode* root = new TreeNode(7);
    root->left = new TreeNode(3);
    root->right = new TreeNode(10);
    root->left->left = new TreeNode(1);
    root->left->right = new TreeNode(6);
    root->right->left = new TreeNode(8);
    root->left->left->right = new TreeNode(2);
    root->left->right->left = new TreeNode(5);

    BSTIterator obj(root);

    cout << "BST Iterator Output:\n";

    while(obj.hasNext()) {
        cout << obj.next() << " ";
    }

    return 0;
}