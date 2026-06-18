//delete the middle node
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

// Create linked list from user input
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
        } else {
            temp->next = newnode;
            temp = newnode;
        }
    }

    return head;
}

// Delete middle node (2 pass method)
Node* deleteMiddle(Node* head) {

    if (head == NULL || head->next == NULL)
        return NULL;

    Node* temp = head;
    int n = 0;

    // First pass → count nodes
    while (temp != NULL) {
        n++;
        temp = temp->next;
    }

    int res = n / 2;
    temp = head;

    // Second pass → reach node before middle
    while (temp != NULL) {
        res--;

        if (res == 0) {
            Node* middle = temp->next;
            temp->next = temp->next->next;
            delete middle;
            break;
        }

        temp = temp->next;
    }

    return head;
}

// Print linked list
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
