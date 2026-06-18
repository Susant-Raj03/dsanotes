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
    if (head == NULL) return newNode;

    Node* temp = head;
    while (temp->next != NULL)
        temp = temp->next;

    temp->next = newNode;
    return head;
}

// Find nth node
Node* findNthNode(Node* temp, int k) {
    int cnt = 1;
    while (temp != NULL) {
        if (cnt == k)
            return temp;
        cnt++;
        temp = temp->next;
    }
    return temp;
}

// Rotate linked list (RIGHT ROTATION)
Node* rotate(Node* head, int k) {
    if (head == NULL || k == 0)
        return head;

    Node* tail = head;
    int len = 1;

    while (tail->next != NULL) {
        tail = tail->next;
        len++;
    }

    if (k % len == 0)
        return head;

    k = k % len;

    // Make circular
    tail->next = head;

    Node* newLastNode = findNthNode(head, len - k);

    head = newLastNode->next;
    newLastNode->next = NULL;

    return head;
}

// Display list
void display(Node* head) {
    while (head != NULL) {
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

    head = rotate(head, k);

    cout << "After rotation:\n";
    display(head);

    return 0;
}
