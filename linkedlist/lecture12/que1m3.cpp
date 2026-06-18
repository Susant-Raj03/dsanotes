#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* next;

    Node(int val) {
        data = val;
        next = NULL;
    }
};

// Insert at end
void insert(Node* &head, int val) {
    Node* newNode = new Node(val);

    if (head == NULL) {
        head = newNode;
        return;
    }

    Node* temp = head;
    while (temp->next != NULL)
        temp = temp->next;

    temp->next = newNode;
}

// Print list
void print(Node* head) {
    while (head != NULL) {
        cout << head->data << " -> ";
        head = head->next;
    }
    cout << "NULL\n";
}

/* ✅ Optional Approach (Two Pointer Switching) */
Node* findIntersection(Node* head1, Node* head2) {

    if (head1 == NULL || head2 == NULL)
        return NULL;

    Node* t1 = head1;
    Node* t2 = head2;

    while (t1 != t2) {

        t1 = t1->next;
        t2 = t2->next;

        if (t1 == t2)
            return t1;

        if (t1 == NULL)
            t1 = head2;

        if (t2 == NULL)
            t2 = head1;
    }

    return t1;
}

// ✅ Main (Y Linked List Input)
int main() {

    Node *head1 = NULL, *head2 = NULL, *common = NULL;
    int n1, n2, nc;

    cout << "Enter nodes in List1 before intersection: ";
    cin >> n1;
    cout << "Enter elements:\n";
    for (int i = 0; i < n1; i++) {
        int x;
        cin >> x;
        insert(head1, x);
    }

    cout << "Enter nodes in List2 before intersection: ";
    cin >> n2;
    cout << "Enter elements:\n";
    for (int i = 0; i < n2; i++) {
        int x;
        cin >> x;
        insert(head2, x);
    }

    cout << "Enter nodes in Common part: ";
    cin >> nc;
    cout << "Enter common elements:\n";
    for (int i = 0; i < nc; i++) {
        int x;
        cin >> x;
        insert(common, x);
    }

    // Attach common part to list1
    Node* temp = head1;
    while (temp->next != NULL)
        temp = temp->next;
    temp->next = common;

    // Attach common part to list2
    temp = head2;
    while (temp->next != NULL)
        temp = temp->next;
    temp->next = common;

    cout << "\nList1: ";
    print(head1);

    cout << "List2: ";
    print(head2);

    // ✅ Intersection
    Node* ans = findIntersection(head1, head2);

    if (ans != NULL)
        cout << "\nIntersection Node = " << ans->data << endl;
    else
        cout << "\nNo Intersection Found\n";

    return 0;
}
