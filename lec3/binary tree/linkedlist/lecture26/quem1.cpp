#include <bits/stdc++.h>
using namespace std;

struct Node {
    int data;
    Node* next;
};

// Function to create linked list
Node* createList(int n) {
    Node *head = NULL, *tail = NULL;

    for (int i = 0; i < n; i++) {
        int val;
        cin >> val;

        Node* newNode = new Node();
        newNode->data = val;
        newNode->next = NULL;

        if (head == NULL) {
            head = tail = newNode;
        } else {
            tail->next = newNode;
            tail = newNode;
        }
    }
    return head;
}

// Function to sort linked list
Node* sortList(Node* head) {
    vector<int> arr;
    Node* temp = head;

    // Step 1: Store data in array
    while (temp != NULL) {
        arr.push_back(temp->data);
        temp = temp->next;
    }

    // Step 2: Sort the array
    sort(arr.begin(), arr.end());

    // Step 3: Put sorted data back into list
    temp = head;
    int i = 0;
    while (temp != NULL) {
        temp->data = arr[i++];
        temp = temp->next;
    }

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
    int n;
    cout << "Enter number of nodes: ";
    cin >> n;

    cout << "Enter elements: ";
    Node* head = createList(n);

    head = sortList(head);

    cout << "Sorted Linked List: ";
    printList(head);

    return 0;
}
