#include <iostream>
#include <queue>
#include <sstream>
using namespace std;

// Structure of Tree Node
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

class Codec {
public:

    // Serialize the tree into string
    string serialize(TreeNode* root) {

        if (!root)
            return "";

        string s = "";
        queue<TreeNode*> q;
        q.push(root);

        while (!q.empty()) {

            TreeNode* curNode = q.front();
            q.pop();

            if (curNode == NULL) {
                s.append("#,");
            }
            else {
                s.append(to_string(curNode->val) + ",");
                q.push(curNode->left);
                q.push(curNode->right);
            }
        }

        return s;
    }

    // Deserialize string back to tree
    TreeNode* deserialize(string data) {

        if (data.size() == 0)
            return NULL;

        stringstream s(data);
        string str;

        getline(s, str, ',');
        TreeNode* root = new TreeNode(stoi(str));

        queue<TreeNode*> q;
        q.push(root);

        while (!q.empty()) {

            TreeNode* node = q.front();
            q.pop();

            // Left child
            getline(s, str, ',');
            if (str == "#")
                node->left = NULL;
            else {
                TreeNode* leftNode = new TreeNode(stoi(str));
                node->left = leftNode;
                q.push(leftNode);
            }

            // Right child
            getline(s, str, ',');
            if (str == "#")
                node->right = NULL;
            else {
                TreeNode* rightNode = new TreeNode(stoi(str));
                node->right = rightNode;
                q.push(rightNode);
            }
        }

        return root;
    }
};

// Level Order Traversal to check tree
void levelOrder(TreeNode* root) {

    if (root == NULL)
        return;

    queue<TreeNode*> q;
    q.push(root);

    while (!q.empty()) {

        TreeNode* node = q.front();
        q.pop();

        if (node == NULL) {
            cout << "# ";
            continue;
        }

        cout << node->val << " ";

        q.push(node->left);
        q.push(node->right);
    }
}

int main() {

    // Creating tree manually
    /*
            1
           / \
          2   13
             /  \
            4    5
    */

    TreeNode* root = new TreeNode(1);
    root->left = new TreeNode(2);
    root->right = new TreeNode(13);
    root->right->left = new TreeNode(4);
    root->right->right = new TreeNode(5);

    Codec obj;

    // Serialize
    string serialized = obj.serialize(root);
    cout << "Serialized Tree: " << serialized << endl;

    // Deserialize
    TreeNode* newRoot = obj.deserialize(serialized);

    cout << "Level Order after Deserialization: ";
    levelOrder(newRoot);

    return 0;
}