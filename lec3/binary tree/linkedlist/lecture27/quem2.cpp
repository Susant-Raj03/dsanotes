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

// -------- CLONE LINKED LIST (METHOD 2) --------
Node* cloneLinkedList(Node* head) {
    if (head == NULL) return NULL;

    Node* temp = head;

    // 🔹 STEP 1: Insert copy nodes in between
    while (temp != NULL) {
        Node* copyNode = new Node(temp->data);
        copyNode->next = temp->next;
        temp->next = copyNode;
        temp = copyNode->next;
    }

    // 🔹 STEP 2: Set random pointers
    temp = head;
    while (temp != NULL) {
        if (temp->random != NULL)
            temp->next->random = temp->random->next;
        else
            temp->next->random = NULL;

        temp = temp->next->next;
    }

    // 🔹 STEP 3: Separate original and copied list
    Node* dummy = new Node(-1);
    Node* res = dummy;
    temp = head;

    while (temp != NULL) {
        res->next = temp->next;
        temp->next = temp->next->next;

        res = res->next;
        temp = temp->next;
    }

    return dummy->next;
}

// -------- PRINT LIST --------
void printList(Node* head) {
    while (head != NULL) {
        cout << "Data: " << head->data << ", Random: ";
        if (head->random)
            cout << head->random->data;
        else
            cout << "NULL";
        cout << endl;
        head = head->next;
    }
}

// -------- MAIN FUNCTION --------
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

    cout << "Enter random pointer index for each node (-1 for NULL):\n";
    for (int i = 0; i < n; i++) {
        int idx;
        cin >> idx;
        if (idx != -1)
            nodes[i]->random = nodes[idx];
    }

    Node* head = nodes[0];

    cout << "\nOriginal Linked List:\n";
    printList(head);

    Node* clonedHead = cloneLinkedList(head);

    cout << "\nCloned Linked List:\n";
    printList(clonedHead);

    return 0;
}
