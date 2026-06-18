#include<bits/stdc++.h>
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
// Function to sort linked list of 0s, 1s, and 2s
Node* segregate(Node* head) {
    int count0 = 0, count1 = 0, count2 = 0;

    Node* temp = head;

    // Step 1: Count 0s, 1s, and 2s
    while (temp != NULL) {
        if (temp->data == 0)
            count0++;
        else if (temp->data == 1)
            count1++;
        else
            count2++;
        temp = temp->next;
    }

    // Step 2: Replace data
    temp = head;

    while (count0--) {
        temp->data = 0;
        temp = temp->next;
    }
    while (count1--) {
        temp->data = 1;
        temp = temp->next;
    }
    while (count2--) {
        temp->data = 2;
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

// Main function
int main() {
    // Creating linked list: 1 -> 2 -> 0 -> 1 -> 2 -> 0
    Node* head = new Node(1);
    head->next = new Node(2);
    head->next->next = new Node(0);
    head->next->next->next = new Node(1);
    head->next->next->next->next = new Node(2);
    head->next->next->next->next->next = new Node(0);

    cout << "Original List: ";
    printList(head);

    head = segregate(head);

    cout << "Sorted List:   ";
    printList(head);

    return 0;
}