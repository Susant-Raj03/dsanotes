//Zig-Zag or Spiral Traversal in Binary Tree
#include <bits/stdc++.h>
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

class Solution {
public:

    vector<vector<int>> zigzagLevelOrder(node* root) {

        vector<vector<int>> result;

        if(root == NULL)
            return result;

        queue<node*> nodesQueue;
        nodesQueue.push(root);

        bool leftToRight = true;

        while(!nodesQueue.empty()) {

            int size = nodesQueue.size();
            vector<int> row(size);

            for(int i = 0; i < size; i++) {

                node* node = nodesQueue.front();
                nodesQueue.pop();

                int index = (leftToRight) ? i : (size - 1 - i);
                row[index] = node->val;

                if(node->left)
                    nodesQueue.push(node->left);

                if(node->right)
                    nodesQueue.push(node->right);
            }

            leftToRight = !leftToRight;
            result.push_back(row);
        }

        return result;
    }
};

int main() {

    /*
            1
          /   \
         2     3
        / \     \
       4   5     6
    */

    node* root = new node(1);
    root->left = new node(2);
    root->right = new node(3);
    root->left->left = new node(4);
    root->left->right = new node(5);
    root->right->right = new node(6);

    Solution obj;

    vector<vector<int>> ans = obj.zigzagLevelOrder(root);

    cout << "Zigzag Traversal:\n";

    for(auto level : ans) {
        for(int x : level)
            cout << x << " ";
        cout << endl;
    }

    return 0;
}