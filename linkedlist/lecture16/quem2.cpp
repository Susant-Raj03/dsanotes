#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;

    Node(int val) {
        data = val;
        next = NULL;
    }
};

// Create linked list from user
Node* createList() {
    int n, value;
    Node *head = NULL, *temp = NULL, *newnode;

    cout << "Enter number of nodes: ";
    cin >> n;

    if (n == 0) return NULL;

    cout << "Enter values: ";
    for (int i = 0; i < n; i++) {
        cin >> value;
        newnode = new Node(value);

        if (head == NULL) {
            head = newnode;
            temp = newnode;
        }
        else {
            temp->next = newnode;
            temp = newnode;
        }
    }

    return head;
}

// ---- Method 2 : Delete Middle Node (Tortoise & Hare) ----
Node* deleteMiddle(Node* head) {

    if (head == NULL || head->next == NULL)
        return NULL;

    Node* slow = head;
    Node* fast = head;

    // Move fast 2 steps and slow 1 step
    fast = fast->next->next;

    while (fast != NULL && fast->next != NULL) {
        slow = slow->next;
        fast = fast->next->next;
    }

    // Delete middle node
    Node* middle = slow->next;
    slow->next = slow->next->next;
    delete middle;

    return head;
}

// Print list
void printList(Node* head) {
    while (head != NULL) {
        cout << head->data << " -> ";
        head = head->next;
    }
    cout << "NULL" << endl;
}

int main() {

    Node* head = createList();

    head = deleteMiddle(head);

    cout << "Linked List after deleting middle node:\n";
    printList(head);

    return 0;
}
