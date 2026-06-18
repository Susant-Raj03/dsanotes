// bottom view of binary tree
#include <iostream>
#include <vector>
#include <map>
#include <queue>
using namespace std;

struct node {
    int data;
    node* left;
    node* right;

    node(int x) {
        data = x;
        left = NULL;
        right = NULL;
    }
};

class Solution {
public:

    vector<int> bottomView(node* root) {

        vector<int> ans;

        if(root == NULL)
            return ans;

        map<int,int> mpp;
        queue<pair<node*,int>> q;

        q.push({root,0});

        while(!q.empty()) {

            auto it = q.front();
            q.pop();

            node* node = it.first;
            int line = it.second;

            // update every time (bottom node stays)
            mpp[line] = node->data;

            if(node->left != NULL)
                q.push({node->left, line - 1});

            if(node->right != NULL)
                q.push({node->right, line + 1});
        }

        for(auto it : mpp)
            ans.push_back(it.second);

        return ans;
    }
};

int main() {

    /*
            1
          /   \
         2     3
        / \   / \
       4   5 6   7
            \
             8
              \
               9
    */

    node* root = new node(1);
    root->left = new node(2);
    root->right = new node(3);
    root->left->left = new node(4);
    root->left->right = new node(5);
    root->right->left = new node(6);
    root->right->right = new node(7);
    root->left->right->right = new node(8);
    root->left->right->right->right = new node(9);

    Solution obj;

    vector<int> res = obj.bottomView(root);

    cout << "Bottom View: ";

    for(int x : res)
        cout << x << " ";

    return 0;
}