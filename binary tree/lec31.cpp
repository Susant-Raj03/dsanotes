// minimum time to burn a complete binary tree
#include <bits/stdc++.h>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        data = val;
        left = NULL;
        right = NULL;
    }
};

// Function to calculate max distance from target
int findMaxDistance(map<Node*, Node*>& parent,
                    Node* target) {

    queue<Node*> q;
    q.push(target);

    map<Node*, int> visited;
    visited[target] = 1;

    int time = 0;

    while(!q.empty()) {

        int size = q.size();
        int flag = 0;

        for(int i = 0; i < size; i++) {

            Node* node = q.front();
            q.pop();

            // left child
            if(node->left && !visited[node->left]) {
                flag = 1;
                visited[node->left] = 1;
                q.push(node->left);
            }

            // right child
            if(node->right && !visited[node->right]) {
                flag = 1;
                visited[node->right] = 1;
                q.push(node->right);
            }

            // parent
            if(parent[node] && !visited[parent[node]]) {
                flag = 1;
                visited[parent[node]] = 1;
                q.push(parent[node]);
            }
        }

        if(flag) time++;
    }

    return time;
}

// Map parents and find target node
Node* bfsToMapParents(Node* root,
                      map<Node*, Node*>& parent,
                      int start) {

    queue<Node*> q;
    q.push(root);

    Node* target = NULL;

    while(!q.empty()) {

        Node* node = q.front();
        q.pop();

        if(node->data == start)
            target = node;

        if(node->left) {
            parent[node->left] = node;
            q.push(node->left);
        }

        if(node->right) {
            parent[node->right] = node;
            q.push(node->right);
        }
    }

    return target;
}

int timeToBurnTree(Node* root, int start) {

    map<Node*, Node*> parent;

    Node* target = bfsToMapParents(root, parent, start);

    int ans = findMaxDistance(parent, target);

    return ans;
}

int main() {

    /*
            1
          /   \
         2     3
        /     / \
       4     5   6
      /
     7
    */

    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);
    root->left->left->left = new Node(7);
    root->right->left = new Node(5);
    root->right->right = new Node(6);

    int start = 2;

    cout << "Minimum time to burn tree: "
         << timeToBurnTree(root, start);

    return 0;
}