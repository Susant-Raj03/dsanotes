#include <iostream>
#include <queue>
#include <unordered_map>
#include <vector>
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

    void markParents(node* root,
                     unordered_map<node*, node*>& parent_track) {

        queue<node*> q;
        q.push(root);

        while(!q.empty()) {

            node* current = q.front();
            q.pop();

            if(current->left) {
                parent_track[current->left] = current;
                q.push(current->left);
            }

            if(current->right) {
                parent_track[current->right] = current;
                q.push(current->right);
            }
        }
    }

    vector<int> distanceK(node* root, node* target, int k) {

        unordered_map<node*, node*> parent_track;
        markParents(root, parent_track);

        unordered_map<node*, bool> visited;

        queue<node*> q;
        q.push(target);
        visited[target] = true;

        int curr_level = 0;

        while(!q.empty()) {

            int size = q.size();

            if(curr_level++ == k)
                break;

            for(int i = 0; i < size; i++) {

                node* current = q.front();
                q.pop();

                if(current->left && !visited[current->left]) {
                    q.push(current->left);
                    visited[current->left] = true;
                }

                if(current->right && !visited[current->right]) {
                    q.push(current->right);
                    visited[current->right] = true;
                }

                if(parent_track[current] && !visited[parent_track[current]]) {
                    q.push(parent_track[current]);
                    visited[parent_track[current]] = true;
                }
            }
        }

        vector<int> result;

        while(!q.empty()) {
            node* current = q.front();
            q.pop();
            result.push_back(current->val);
        }

        return result;
    }
};

int main() {

    /*
            3
           / \
          5   1
         / \ / \
        6  2 0  8
          / \
         7   4
    */

    node* root = new node(3);
    root->left = new node(5);
    root->right = new node(1);
    root->left->left = new node(6);
    root->left->right = new node(2);
    root->right->left = new node(0);
    root->right->right = new node(8);
    root->left->right->left = new node(7);
    root->left->right->right = new node(4);

    Solution obj;

    node* target = root->left;  // node 5
    int k = 2;

    vector<int> ans = obj.distanceK(root, target, k);

    cout << "Nodes at distance K: ";
    for(int x : ans)
        cout << x << " ";

    return 0;
}