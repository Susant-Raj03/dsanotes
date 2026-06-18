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
Node* removeNthFromEnd(Node* head, int N) {
    int cnt = 0;
    Node* temp = head;

    // Step 1: Count total nodes
    while (temp != NULL) {
        cnt++;
        temp = temp->next;
    }

    // Step 2: If N == length, remove head
    if (cnt == N) {
        Node* newHead = head->next;
        delete head;
        return newHead;
    }

    // Step 3: Find (cnt - N)th node
    int res = cnt - N;
    temp = head;

    while (temp != NULL) {
        res--;
        if (res == 0)
            break;
        temp = temp->next;
    }

    // Step 4: Delete node
    Node* delNode = temp->next;
    temp->next = temp->next->next;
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
