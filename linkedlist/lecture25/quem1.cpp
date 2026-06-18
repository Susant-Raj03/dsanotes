#include <bits/stdc++.h>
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

// Merge two sorted linked lists
Node* mergeTwoLists(Node* l1, Node* l2) {
    if (l1 == NULL) return l2;
    if (l2 == NULL) return l1;

    Node* dummy = new Node(-1);
    Node* tail = dummy;

    while (l1 != NULL && l2 != NULL) {
        if (l1->data <= l2->data) {
            tail->next = l1;
            l1 = l1->next;
        } else {
            tail->next = l2;
            l2 = l2->next;
        }
        tail = tail->next;
    }

    if (l1 != NULL) tail->next = l1;
    if (l2 != NULL) tail->next = l2;

    return dummy->next;
}

// Method 2: Merge K sorted lists
Node* mergeKLists(vector<Node*>& lists) {
    if (lists.size() == 0) return NULL;

    Node* head = lists[0];

    for (int i = 1; i < lists.size(); i++) {
        head = mergeTwoLists(head, lists[i]);
    }

    return head;
}

// Print linked list
void printList(Node* head) {
    while (head != NULL) {
        cout << head->data << " ";
        head = head->next;
    }
    cout << endl;
}

int main() {
    int k;
    cout << "Enter number of linked lists (K): ";
    cin >> k;

    vector<Node*> lists(k, NULL);

    for (int i = 0; i < k; i++) {
        int n;
        cout << "\nEnter number of elements in list " << i + 1 << ": ";
        cin >> n;

        if (n == 0) continue;

        int val;
        cout << "Enter elements (sorted): ";
        cin >> val;
        lists[i] = new Node(val);
        Node* curr = lists[i];

        for (int j = 1; j < n; j++) {
            cin >> val;
            curr->next = new Node(val);
            curr = curr->next;
        }
    }

    Node* head = mergeKLists(lists);

    cout << "\nMerged Sorted List:\n";
    printList(head);

    return 0;
}
