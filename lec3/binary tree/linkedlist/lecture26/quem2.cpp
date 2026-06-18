#include <bits/stdc++.h>
using namespace std;

struct Node {
    int data;
    Node* next;
};

// -------- Create Linked List --------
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

// -------- Find Middle --------
Node* findMiddle(Node* head) {
    Node* slow = head;
    Node* fast = head->next;

    while (fast != NULL && fast->next != NULL) {
        slow = slow->next;
        fast = fast->next->next;
    }
    return slow;
}

// -------- Merge Two Sorted Lists --------
Node* mergeTwoLists(Node* l1, Node* l2) {
    Node* dummy = new Node();
    dummy->data = -1;
    dummy->next = NULL;

    Node* temp = dummy;

    while (l1 != NULL && l2 != NULL) {
        if (l1->data <= l2->data) {
            temp->next = l1;
            l1 = l1->next;
        } else {
            temp->next = l2;
            l2 = l2->next;
        }
        temp = temp->next;
    }

    if (l1 != NULL)
        temp->next = l1;
    else
        temp->next = l2;

    return dummy->next;
}


// -------- Merge Sort (Method 2) --------
Node* mergeSort(Node* head) {
    // base case
    if (head == NULL || head->next == NULL)
        return head;

    Node* middle = findMiddle(head);
    Node* rightHead = middle->next;
    middle->next = NULL;

    Node* left = mergeSort(head);
    Node* right = mergeSort(rightHead);

    return mergeTwoLists(left, right);
}

// -------- Print List --------
void printList(Node* head) {
    while (head != NULL) {
        cout << head->data << " ";
        head = head->next;
    }
    cout << endl;
}

// -------- Main --------
int main() {
    int n;
    cout << "Enter number of nodes: ";
    cin >> n;

    cout << "Enter elements: ";
    Node* head = createList(n);

    head = mergeSort(head);

    cout << "Sorted Linked List: ";
    printList(head);

    return 0;
}
