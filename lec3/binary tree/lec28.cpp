//maximum width of binary tree
//width-> number of nodes in a level between any two nodes
#include <iostream>
#include <queue>
using namespace std;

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

class Solution {
public:

    int widthOfBinaryTree(TreeNode* root) {

        if(!root)
            return 0;

        int ans = 0;

        queue<pair<TreeNode*, int>> q;
        q.push({root, 0});

        while(!q.empty()) {

            int size = q.size();
            int mmin = q.front().second;

            int first, last;

            for(int i = 0; i < size; i++) {

                int cur_id = q.front().second - mmin;
                TreeNode* node = q.front().first;
                q.pop();

                if(i == 0) first = cur_id;
                if(i == size - 1) last = cur_id;

                if(node->left)
                    q.push({node->left, cur_id*2 + 1});

                if(node->right)
                    q.push({node->right, cur_id*2 + 2});
            }

            ans = max(ans, last - first + 1);
        }

        return ans;
    }
};

int main() {

    /*
            1
          /   \
         3     7
        /       \
       8         9
    */

    TreeNode* root = new TreeNode(1);
    root->left = new TreeNode(3);
    root->right = new TreeNode(7);
    root->left->left = new TreeNode(8);
    root->right->right = new TreeNode(9);

    Solution obj;

    cout << "Maximum Width: " << obj.widthOfBinaryTree(root);

    return 0;
}