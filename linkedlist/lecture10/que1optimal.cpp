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

// Reverse linked list (RECURSIVE) — same as figure
Node* reverseLinkedList(Node* head) {
    if (head == NULL || head->next == NULL)
        return head;

    Node* newHead = reverseLinkedList(head->next);
    Node* front = head->next;

    front->next = head;
    head->next = NULL;

    return newHead;
}

// Check if linked list is palindrome (OPTIMAL)
bool isPalindrome(Node* head) {
    // Base case (highlighted in figure)
    if (head == NULL || head->next == NULL)
        return true;

    Node* slow = head;
    Node* fast = head;

    // Find middle
    while (fast->next != NULL && fast->next->next != NULL) {
        slow = slow->next;
        fast = fast->next->next;
    }

    // Reverse second half
    Node* newHead = reverseLinkedList(slow->next);

    Node* first = head;
    Node* second = newHead;

    // Compare both halves
    while (second != NULL) {
        if (first->data != second->data) {
            reverseLinkedList(newHead); // restore
            return false;
        }
        first = first->next;
        second = second->next;
    }

    // Restore original list
    reverseLinkedList(newHead);
    return true;
}

// Insert node at end
void insertAtEnd(Node*& head, int val) {
    Node* newNode = new Node(val);

    if (head == NULL) {
        head = newNode;
        return;
    }

    Node* temp = head;
    while (temp->next != NULL)
        temp = temp->next;

    temp->next = newNode;
}

// Print linked list
void printList(Node* head) {
    while (head != NULL) {
        cout << head->data << " ";
        head = head->next;
    }
    cout << endl;
}

// MAIN FUNCTION
int main() {
    Node* head = NULL;
    int n, val;

    cout << "Enter number of nodes: ";
    cin >> n;

    cout << "Enter node values: ";
    for (int i = 0; i < n; i++) {
        cin >> val;
        insertAtEnd(head, val);
    }

    cout << "Linked List: ";
    printList(head);

    if (isPalindrome(head))
        cout << "True (Palindrome)";
    else
        cout << "False (Not Palindrome)";

    return 0;
}