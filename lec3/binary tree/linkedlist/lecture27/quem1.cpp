#include <bits/stdc++.h>
using namespace std;

class Node {
public:
    int data;
    Node* next;
    Node* random;

    Node(int val) {
        data = val;
        next = NULL;
        random = NULL;
    }
};

// Function to clone the linked list
Node* cloneLinkedList(Node* head) {
    if (head == NULL) return NULL;

    unordered_map<Node*, Node*> mpp;
    Node* temp = head;

    // Step 1: Create copy of each node
    while (temp != NULL) {
        Node* newNode = new Node(temp->data);
        mpp[temp] = newNode;
        temp = temp->next;
    }

    // Step 2: Assign next and random pointers
    temp = head;
    while (temp != NULL) {
        Node* copyNode = mpp[temp];
        copyNode->next = (temp->next) ? mpp[temp->next] : NULL;
        copyNode->random = (temp->random) ? mpp[temp->random] : NULL;
        temp = temp->next;
    }

    return mpp[head];
}

// Function to print list
void printList(Node* head) {
    while (head != NULL) {
        cout << "Data: " << head->data << ", ";
        if (head->random)
            cout << "Random: " << head->random->data << endl;
        else
            cout << "Random: NULL" << endl;
        head = head->next;
    }
}

int main() {
    int n;
    cout << "Enter number of nodes: ";
    cin >> n;

    vector<Node*> nodes(n);

    cout << "Enter node values:\n";
    for (int i = 0; i < n; i++) {
        int val;
        cin >> val;
        nodes[i] = new Node(val);
        if (i > 0)
            nodes[i - 1]->next = nodes[i];
    }

    cout << "Enter random pointer indices (-1 for NULL):\n";
    for (int i = 0; i < n; i++) {
        int idx;
        cin >> idx;
        if (idx != -1)
            nodes[i]->random = nodes[idx];
    }

    Node* head = nodes[0];

    cout << "\nOriginal List:\n";
    printList(head);

    Node* clonedHead = cloneLinkedList(head);

    cout << "\nCloned List:\n";
    printList(clonedHead);

    return 0;
}
