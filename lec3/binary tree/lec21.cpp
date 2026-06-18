//vertical order traversal
#include <iostream>
#include <vector>
#include <map>
#include <queue>
#include <set>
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

    vector<vector<int>> verticalTraversal(node* root) {

        map<int, map<int, multiset<int>>> nodes;

        queue<pair<node*, pair<int,int>>> todo;

        todo.push({root, {0,0}});

        while(!todo.empty()) {

            auto p = todo.front();
            todo.pop();

         node* node = p.first;
            int x = p.second.first;
            int y = p.second.second;

            nodes[x][y].insert(node->val);

            if(node->left)
                todo.push({node->left, {x-1, y+1}});

            if(node->right)
                todo.push({node->right, {x+1, y+1}});
        }

        vector<vector<int>> ans;

        for(auto p : nodes) {

            vector<int> col;

            for(auto q : p.second)
                col.insert(col.end(), q.second.begin(), q.second.end());

            ans.push_back(col);
        }

        return ans;
    }
};

int main() {

    /*
            1
          /   \
         2     3
        /     / \
       4     9   10
        \
         5
          \
           6
    */

 node* root = new node(1);
    root->left = new node(2);
    root->right = new node(3);
    root->left->left = new node(4);
    root->left->left->right = new node(5);
    root->left->left->right->right = new node(6);
    root->right->left = new node(9);
    root->right->right = new node(10);

    Solution obj;

    vector<vector<int>> res = obj.verticalTraversal(root);

    cout << "Vertical Order Traversal:\n";

    for(auto v : res) {
        for(int x : v)
            cout << x << " ";
        cout << endl;
    }

    return 0;
}