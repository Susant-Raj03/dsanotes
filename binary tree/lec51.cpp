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

    stack<TreeNode*> myStack;
    bool reverse;

public:

    // reverse = false -> next smallest
    // reverse = true  -> next largest
    BSTIterator(TreeNode* root, bool isReverse) {
        reverse = isReverse;
        pushAll(root);
    }

    bool hasNext() {
        return !myStack.empty();
    }

    int next() {

        TreeNode* tempNode = myStack.top();
        myStack.pop();

        if(!reverse)
            pushAll(tempNode->right);
        else
            pushAll(tempNode->left);

        return tempNode->val;
    }

private:

    void pushAll(TreeNode* node) {

        while(node != NULL) {
            myStack.push(node);

            if(reverse)
                node = node->right;
            else
                node = node->left;
        }
    }
};

class Solution {
public:

    bool findTarget(TreeNode* root, int k) {

        if(root == NULL) return false;

        BSTIterator l(root, false); // forward iterator
        BSTIterator r(root, true);  // reverse iterator

        int i = l.next();
        int j = r.next();

        while(i < j) {

            if(i + j == k)
                return true;
            else if(i + j < k)
                i = l.next();
            else
                j = r.next();
        }

        return false;
    }
};

int main() {

    /*
            7
          /   \
         3     10
        / \    / \
       2   6  9  11
      /
     1
    */

    TreeNode* root = new TreeNode(7);
    root->left = new TreeNode(3);
    root->right = new TreeNode(10);
    root->left->left = new TreeNode(2);
    root->left->right = new TreeNode(6);
    root->left->left->left = new TreeNode(1);
    root->right->left = new TreeNode(9);
    root->right->right = new TreeNode(11);

    Solution obj;

    int k = 16;

    if(obj.findTarget(root, k))
        cout << "Pair Found";
    else
        cout << "Pair Not Found";

    return 0;
}