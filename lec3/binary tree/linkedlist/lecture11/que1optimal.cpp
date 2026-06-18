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

// Reverse linked list
Node* reverse(Node* head) {
    Node* prev = NULL;
    Node* curr = head;

    while (curr != NULL) {
        Node* nextNode = curr->next;
        curr->next = prev;
        prev = curr;
        curr = nextNode;
    }
    return prev;
}

// Add 1 to linked list (BRUTE FORCE)
Node* addOne(Node* head) {

    // reverse the list
    head = reverse(head);

    Node* temp = head;
    int carry = 1;

    while (temp != NULL) {
        temp->data = temp->data + carry;

        if (temp->data < 10) {
            carry = 0;
            break;
        } else {
            temp->data = 0;
            carry = 1;
        }
        temp = temp->next;
    }

    if (carry == 1) {
        Node* newNode = new Node(1);
        head = reverse(head);
        newNode->next = head;
        return newNode;
    }

    head = reverse(head);
    return head;
}

// Insert at end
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

    cout << "Enter number of digits: ";
    cin >> n;

    cout << "Enter digits: ";
    for (int i = 0; i < n; i++) {
        cin >> val;
        insertAtEnd(head, val);
    }

    cout << "Original List: ";
    printList(head);

    head = addOne(head);

    cout << "After Adding 1: ";
    printList(head);

    return 0;
}
