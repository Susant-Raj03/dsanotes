#include <iostream>
using namespace std;

// Node structure
struct Node {
    int data;
    Node* next;

    Node(int x) {
        data = x;
        next = NULL;
    }
};

// Function to remove Nth node from end (Brute Force)
Node* removeNthFromEnd(Node* head, int k)
{
    Node* fast = head;
    Node* slow = head;

    // Move fast pointer k steps ahead
    for (int i = 1; i <= k; i++) {
        fast = fast->next;
    }

    // If fast becomes NULL, delete head
    if (fast == NULL) {
        Node* newHead = head->next;
        delete head;
        return newHead;
    }

    // Move both pointers
    while (fast->next != NULL) {
        fast = fast->next;
        slow = slow->next;
    }

    // Delete node
    Node* delNode = slow->next;
    slow->next = slow->next->next;
    delete delNode;

    return head;
}

// Function to print linked list
void printList(Node* head) {
    while (head != NULL) {
        cout << head->data << " ";
        head = head->next;
    }
    cout << endl;
}

int main() {
    int n, val, N;

    cout << "Enter number of nodes: ";
    cin >> n;

    Node* head = NULL;
    Node* tail = NULL;

    cout << "Enter node values:\n";
    for (int i = 0; i < n; i++) {
        cin >> val;
        Node* newNode = new Node(val);
        if (head == NULL) {
            head = tail = newNode;
        } else {
            tail->next = newNode;
            tail = newNode;
        }
    }

    cout << "Enter N (from end): ";
    cin >> N;

    head = removeNthFromEnd(head, N);

    cout << "Updated Linked List: ";
    printList(head);

    return 0;
}
