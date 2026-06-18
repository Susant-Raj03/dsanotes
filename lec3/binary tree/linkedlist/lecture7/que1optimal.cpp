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

// Optimal function to sort list of 0, 1, 2
Node* sortList(Node* head) {
    if (head == NULL || head->next == NULL)
        return head;

    // Dummy heads
    Node* zeroHead = new Node(-1);
    Node* oneHead  = new Node(-1);
    Node* twoHead  = new Node(-1);

    Node* zero = zeroHead;
    Node* one  = oneHead;
    Node* two  = twoHead;

    Node* temp = head;

    // Distribute nodes
    while (temp != NULL) {
        if (temp->data == 0) {
            zero->next = temp;
            zero = zero->next;
        }
        else if (temp->data == 1) {
            one->next = temp;
            one = one->next;
        }
        else {
            two->next = temp;
            two = two->next;
        }
        temp = temp->next;
    }

    // Merge lists
    zero->next = (oneHead->next != NULL) ? oneHead->next : twoHead->next;
    one->next  = twoHead->next;
    two->next  = NULL;

    Node* newHead = zeroHead->next;

    // Delete dummy nodes
    delete zeroHead;
    delete oneHead;
    delete twoHead;

    return newHead;
}

// Print linked list
void printList(Node* head) {
    while (head != NULL) {
        cout << head->data << " ";
        head = head->next;
    }
    cout << endl;
}

// Main function with user input
int main() {
    int n;
    cout << "Enter number of nodes: ";
    cin >> n;

    if (n == 0) return 0;

    int val;
    cout << "Enter values (0, 1, 2 only): ";

    cin >> val;
    Node* head = new Node(val);
    Node* tail = head;

    for (int i = 1; i < n; i++) {
        cin >> val;
        tail->next = new Node(val);
        tail = tail->next;
    }

    cout << "Original List: ";
    printList(head);

    head = sortList(head);

    cout << "Sorted List:   ";
    printList(head);

    return 0;
}
