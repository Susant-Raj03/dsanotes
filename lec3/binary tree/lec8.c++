//level order traversal
#include<bits/stdtr1c++.h>
using namespace std;
// Structure of a Binary Tree node
struct node {
    int data;
    node* left;
    node* right;

    // Constructor
    node(int val) {
        data = val;
        left = NULL;
        right = NULL;
    }
};
//// Function for Level Order Traversal (Level by Level)
void levelorder(node* root){
    if(root==NULL) return;

    queue<node*> q;
    q.push(root);// bs ek line s hi sara tree ka element queue m stre ho gya
    
    while(!q.empty()){
        int size=q.size();
        for(int i=0;i<size;i++){
            node* node=q.front();
            q.pop();
//             1️⃣ q.front() → get the first node
// 2️⃣ q.pop() → remove it from queue

         cout << node->data << " ";
         if(node-> left != NULL)    q.push(node->left);
         if(node->right !=NULL) q.push(node->right);
        }
        cout << endl;
    }
 /*
Initial queue:

[1]
Iteration 1
node = q.front() → 1
q.pop() → remove 1

Print:

1

Then push its children:

queue = [2,3]
Iteration 2
node = q.front() → 2
q.pop()

Print:

2

Push children:

queue = [3,4,5]
*/
};

int main(){
    // Creating tree manually
    /*
            1
          /   \
         2     3
        / \   / \
       4  5  6   7

       Level Order Traversal:
1
2 3
4 5 6 7
    */
 node* root = new node(1);
    root->left = new node(2);
    root->right = new node(3);
    root->left->left = new node(4);
    root->left->right = new node(5);
    root->right->left = new node(6);
    root->right->right = new node(7);

    cout << "Level Order Traversal:" << endl;
    levelorder(root);

    return 0;

}

