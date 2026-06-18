#include <iostream>
using namespace std;

// Node structure
class Node {
public:
    int data;
    Node* next;

    Node(int data) {
        this->data = data;
        this->next = NULL;
    }
};

// Recursive function to reverse linked list
Node* reverseLinkedList(Node* head) {
    // Base case
    if (head == NULL || head->next == NULL) {
        return head;
    }

    // Reverse rest of the list
    Node* newHead = reverseLinkedList(head->next);

    // Fix the current node
    Node* front = head->next;
    front->next = head;
    head->next = NULL;

    return newHead;
}

// Function to insert node at end
Node* takeInput() {
    int data;
    cin >> data;

    Node* head = NULL;
    Node* tail = NULL;

    while (data != -1) {
        Node* newNode = new Node(data);
        if (head == NULL) {
            head = newNode;
            tail = newNode;
        } else {
            tail->next = newNode;
            tail = newNode;
        }
        cin >> data;
    }
    return head;
}

// Function to print linked list
void print(Node* head) {
    while (head != NULL) {
        cout << head->data << " ";
        head = head->next;
    }
    cout << endl;
}

int main() {
    // Input linked list (end with -1)
    Node* head = takeInput();

    // Reverse using recursion
    head = reverseLinkedList(head);

    // Print reversed list
    print(head);

    return 0;
}
