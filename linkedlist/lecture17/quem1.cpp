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


// Function to find starting node of loop
Node* startingPoint(Node* head) {

    map<Node*, int> mpp;

    Node* temp = head;

    while (temp != NULL) {

        // If node already visited
        if (mpp.find(temp) != mpp.end()) {
            return temp;
        }

        // Mark node visited
        mpp[temp] = 1;

        temp = temp->next;
    }

    return NULL;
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

    // Create loop from user position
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
            temp->next = loopNode;
    }

    Node* start = startingPoint(head);

    if (start != NULL)
        cout << "Starting node of loop = " << start->data;
    else
        cout << "No loop present";

    return 0;
}
