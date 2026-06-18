#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* next;

    Node(int val) {
        data = val;
        next = NULL;
    }
};

// Insert at end
Node* insertEnd(Node* head, int val) {
    Node* newNode = new Node(val);
    if (!head) return newNode;

    Node* temp = head;
    while (temp->next)
        temp = temp->next;

    temp->next = newNode;
    return head;
}

// Reverse a linked list
Node* reverse(Node* head) {
    Node* prev = NULL;
    Node* curr = head;

    while (curr) {
        Node* nextNode = curr->next;
        curr->next = prev;
        prev = curr;
        curr = nextNode;
    }
    return prev;
}

// Find kth node from temp
Node* getKthNode(Node* temp, int k) {
    k--;
    while (temp != NULL && k > 0) {
        temp = temp->next;
        k--;
    }
    return temp;
}

// Reverse nodes in k group (PHOTO LOGIC)
Node* reverseKGroup(Node* head, int k) {
    Node* temp = head;
    Node* prevNode = NULL;

    while (temp != NULL) {
        Node* kthNode = getKthNode(temp, k);

        // Less than k nodes
        if (kthNode == NULL) {
            if (prevNode)
                prevNode->next = temp;
            break;
        }

        Node* nextNode = kthNode->next;
        kthNode->next = NULL;

        // Reverse current group
        reverse(temp);

        // First group
        if (temp == head)
            head = kthNode;
        else
            prevNode->next = kthNode;

        prevNode = temp;
        temp = nextNode;
    }
    return head;
}

// Display list
void display(Node* head) {
    while (head) {
        cout << head->data << " ";
        head = head->next;
    }
    cout << endl;
}

int main() {
    Node* head = NULL;
    int n, val, k;

    cout << "Enter number of nodes: ";
    cin >> n;

    cout << "Enter values:\n";
    for (int i = 0; i < n; i++) {
        cin >> val;
        head = insertEnd(head, val);
    }

    cout << "Enter k: ";
    cin >> k;

    head = reverseKGroup(head, k);

    cout << "After reversing in k-group:\n";
    display(head);

    return 0;
}
