#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
    Node* child;

    Node(int x) {
        data = x;
        next = NULL;
        child = NULL;
    }
};

/* Merge two sorted linked lists using child pointer */
Node* merge(Node* list1, Node* list2) {
    Node* dummy = new Node(-1);
    Node* res = dummy;

    while (list1 != NULL && list2 != NULL) {
        if (list1->data < list2->data) {
            res->child = list1;
            res = list1;
            list1 = list1->child;
        } else {
            res->child = list2;
            res = list2;
            list2 = list2->child;
        }
        res->next = NULL;   // important as per problem
    }

    if (list1 != NULL)
        res->child = list1;
    else
        res->child = list2;

    return dummy->child;
}

/* Flatten linked list */
Node* flattenLinkedList(Node* head) {
    if (head == NULL || head->next == NULL)
        return head;

    Node* mergedHead = flattenLinkedList(head->next);
    head = merge(head, mergedHead);

    return head;
}

/* Create linked list from user input */
Node* createList() {
    int n;
    cout << "Enter number of head nodes: ";
    cin >> n;

    Node* head = NULL;
    Node* prev = NULL;

    for (int i = 0; i < n; i++) {
        int val;
        cout << "Enter head value: ";
        cin >> val;

        Node* newNode = new Node(val);

        if (head == NULL)
            head = newNode;
        else
            prev->next = newNode;

        prev = newNode;

        int m;
        cout << "Enter number of child nodes: ";
        cin >> m;

        Node* childPrev = newNode;
        for (int j = 0; j < m; j++) {
            int c;
            cin >> c;
            childPrev->child = new Node(c);
            childPrev = childPrev->child;
        }
    }
    return head;
}

/* Print flattened list */
void printList(Node* head) {
    while (head != NULL) {
        cout << head->data << " ";
        head = head->child;
    }
    cout << endl;
}

/* Main function */
int main() {
    Node* head = createList();

    head = flattenLinkedList(head);

    cout << "Flattened Linked List:\n";
    printList(head);

    return 0;
}
