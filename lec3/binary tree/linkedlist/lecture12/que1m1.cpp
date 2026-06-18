#include <bits/stdc++.h>
using namespace std;

class Node
{
public:
    int data;
    Node *next;

    Node(int val)
    {
        data = val;
        next = NULL;
    }
};

// Insert at end
void insert(Node *&head, int val)
{

    Node *newNode = new Node(val);

    if (head == NULL)
    {
        head = newNode;
        return;
    }

    Node *temp = head;
    while (temp->next != NULL)
        temp = temp->next;

    temp->next = newNode;
}

// Print list
void print(Node *head)
{
    while (head != NULL)
    {
        cout << head->data << " -> ";
        head = head->next;
    }
    cout << "NULL\n";
}

// Intersection using map
Node *intersection(Node *head1, Node *head2)
{

    Node *temp = head1;
    map<Node *, int> mpp;

    while (temp != NULL)
    {
        mpp[temp] = 1;
        temp = temp->next;
    }

    temp = head2;
    while (temp != NULL)
    {
        if (mpp.find(temp) != mpp.end())
            return temp;

        temp = temp->next;
    }

    return NULL;
}

int main()
{

    Node *head1 = NULL, *head2 = NULL, *common = NULL;

    int n1, n2, nc;

    // ✅ Input List1
    cout << "Enter nodes in List1 (before intersection): ";
    cin >> n1;

    cout << "Enter elements:\n";
    for (int i = 0; i < n1; i++)
    {
        int x;
        cin >> x;
        insert(head1, x);
    }

    // ✅ Input List2
    cout << "Enter nodes in List2 (before intersection): ";
    cin >> n2;

    cout << "Enter elements:\n";
    for (int i = 0; i < n2; i++)
    {
        int x;
        cin >> x;
        insert(head2, x);
    }

    // ✅ Input Common Part
    cout << "Enter nodes in Common part: ";
    cin >> nc;

    cout << "Enter common elements:\n";
    for (int i = 0; i < nc; i++)
    {
        int x;
        cin >> x;
        insert(common, x);
    }

    // ✅ Attach common part to end of List1
    Node *temp = head1;
    while (temp->next != NULL)
        temp = temp->next;
    temp->next = common;

    // ✅ Attach common part to end of List2
    temp = head2;
    while (temp->next != NULL)
        temp = temp->next;
    temp->next = common;

    // ✅ Print Lists
    cout << "\nList1: ";
    print(head1);

    cout << "List2: ";
    print(head2);

    // ✅ Intersection Node
    Node *ans = intersection(head1, head2);

    if (ans != NULL)
        cout << "\nIntersection Node = " << ans->data << endl;
    else
        cout << "\nNo Intersection Found\n";

    return 0;
}
