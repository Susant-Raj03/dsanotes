#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
    Node(int x) {
        data = x;
        next = NULL;
    }
};

// insert at end
Node* insertEnd(Node* head, int val) {
    Node* newNode = new Node(val);
    if (head == NULL)
        return newNode;

    Node* temp = head;
    while (temp->next != NULL)
        temp = temp->next;

    temp->next = newNode;
    return head;
}

// METHOD 2: Optimal merge
Node* mergeTwoSortedLists(Node* head1, Node* head2) {
    Node* t1 = head1;
    Node* t2 = head2;

    Node* dummyNode = new Node(-1);
    Node* temp = dummyNode;

    while (t1 != NULL && t2 != NULL) {
        if (t1->data < t2->data) {
            temp->next = t1;
            temp = t1;
            t1 = t1->next;
        } else {
            temp->next = t2;
            temp = t2;
            t2 = t2->next;
        }
    }

    if (t1 != NULL)
        temp->next = t1;
    else
        temp->next = t2;

    return dummyNode->next;
}

// print list
void printList(Node* head) {
    while (head != NULL) {
        cout << head->data << " ";
        head = head->next;
    }
}

int main() {
    Node* head1 = NULL;
    Node* head2 = NULL;

    int n1, n2, x;

    cout << "Enter number of nodes in List 1: ";
    cin >> n1;
    cout << "Enter sorted elements of List 1: ";
    for (int i = 0; i < n1; i++) {
        cin >> x;
        head1 = insertEnd(head1, x);
    }

    cout << "Enter number of nodes in List 2: ";
    cin >> n2;
    cout << "Enter sorted elements of List 2: ";
    for (int i = 0; i < n2; i++) {
        cin >> x;
        head2 = insertEnd(head2, x);
    }

    Node* mergedHead = mergeTwoSortedLists(head1, head2);

    cout << "Merged Sorted List: ";
    printList(mergedHead);

    return 0;
}
