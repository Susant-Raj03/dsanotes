#include <bits/stdc++.h>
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
Node* insert(Node* head, int val) {
    Node* newNode = new Node(val);

    if (head == NULL)
        return newNode;

    Node* temp = head;
    while (temp->next != NULL)
        temp = temp->next;

    temp->next = newNode;
    return head;
}

// Floyd Cycle Detection (Optimal)
bool detectLoop(Node* head) {

    Node* slow = head;
    Node* fast = head;

    while (fast != NULL && fast->next != NULL) {

        slow = slow->next;
        fast = fast->next->next;

        if (slow == fast)
            return true;
    }

    return false;
}

int main() {

    Node* head = NULL;
    int n, val, pos;

    cout << "Enter number of nodes: ";
    cin >> n;

    cout << "Enter elements:\n";
    for (int i = 0; i < n; i++) {
        cin >> val;
        head = insert(head, val);
    }

    // Taking loop position from user
    cout << "Enter position to create loop (0 for no loop): ";
    cin >> pos;

    if (pos > 0) {

        Node* temp = head;
        Node* loopNode = NULL;
        int count = 1;

        while (temp->next != NULL) {

            if (count == pos)
                loopNode = temp;

            temp = temp->next;
            count++;
        }

        if (loopNode != NULL)
            temp->next = loopNode;   // create loop
    }

    // Detect loop
    if (detectLoop(head))
        cout << "Loop detected\n";
    else
        cout << "No Loop\n";

    return 0;
}
