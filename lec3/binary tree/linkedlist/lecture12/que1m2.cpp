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

/* ✅ Collision Point Function (photo method)
   Move longer list pointer by d steps,
   Then move both together
*/
Node* collisionPoint(Node* t1, Node* t2, int d) {

    while (d) {
        d--;
        t2 = t2->next;
    }

    while (t1 != t2) {
        t1 = t1->next;
        t2 = t2->next;
    }

    return t1; // intersection node
}

// ✅ Method 2 Main Function
Node* getIntersection(Node* head1, Node* head2) {

    Node* t1 = head1;
    Node* t2 = head2;

    int n1 = 0, n2 = 0;

    // Count length of list1
    while (t1 != NULL) {
        n1++;
        t1 = t1->next;
    }

    // Count length of list2
    while (t2 != NULL) {
        n2++;
        t2 = t2->next;
    }

    // Ensure list2 is longer
    if (n1 < n2)
        return collisionPoint(head1, head2, n2 - n1);
    else
        return collisionPoint(head2, head1, n1 - n2);
}

// ✅ Main (Y Linked List Input)
int main() {

    Node *head1 = NULL, *head2 = NULL, *common = NULL;
    int n1, n2, nc;

    // Input list1 part
    cout << "Enter nodes in List1 before intersection: ";
    cin >> n1;
    cout << "Enter elements:\n";
    for (int i = 0; i < n1; i++) {
        int x;
        cin >> x;
        insert(head1, x);
    }

    // Input list2 part
    cout << "Enter nodes in List2 before intersection: ";
    cin >> n2;
    cout << "Enter elements:\n";
    for (int i = 0; i < n2; i++) {
        int x;
        cin >> x;
        insert(head2, x);
    }

    // Input common part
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

    // Intersection Node
    Node* ans = getIntersection(head1, head2);

    cout << "\nIntersection Node = " << ans->data << endl;

    return 0;
}
