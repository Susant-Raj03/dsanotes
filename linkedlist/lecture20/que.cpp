#include <bits/stdc++.h>
using namespace std;

class Node {
public:
    int data;
    Node* prev;
    Node* next;

    Node(int val) {
        data = val;
        prev = NULL;
        next = NULL;
    }
};

// Insert at end
Node* insertEnd(Node* head, int val) {
    Node* newNode = new Node(val);

    if (head == NULL)
        return newNode;

    Node* temp = head;
    while (temp->next != NULL)
        temp = temp->next;

    temp->next = newNode;
    newNode->prev = temp;

    return head;
}

// Remove duplicates from sorted DLL
Node* removeDuplicates(Node* head) {
    if (head == NULL)
        return head;

    Node* temp = head;

    while (temp != NULL && temp->next != NULL) {
        Node* nextNode = temp->next;

        // Skip duplicate nodes
        while (nextNode != NULL && nextNode->data == temp->data) {
            Node* duplicate = nextNode;
            nextNode = nextNode->next;
            delete duplicate;
        }

        temp->next = nextNode;
        if (nextNode != NULL)
            nextNode->prev = temp;

        temp = temp->next;
    }

    return head;
}

// Display list
void display(Node* head) {
    Node* temp = head;
    while (temp != NULL) {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << endl;
}

int main() {
    Node* head = NULL;
    int n, value;

    cout << "Enter number of nodes: ";
    cin >> n;

    cout << "Enter sorted values:\n";
    for (int i = 0; i < n; i++) {
        cin >> value;
        head = insertEnd(head, value);
    }

    head = removeDuplicates(head);

    cout << "After removing duplicates:\n";
    display(head);

    return 0;
}
