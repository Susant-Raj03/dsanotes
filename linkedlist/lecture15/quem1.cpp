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

// Function to find length of loop (Hashing)
int lengthOfLoop(Node* head) {

    map<Node*, int> mpp;

    Node* temp = head;
    int timer = 1;

    while (temp != NULL) {

        // If node already visited
        if (mpp.find(temp) != mpp.end()) {

            int value = mpp[temp];
            return (timer - value);
        }

        mpp[temp] = timer;
        timer++;
        temp = temp->next;
    }

    return 0;   // No loop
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
            temp->next = loopNode;
    }

    int length = lengthOfLoop(head);

    if (length > 0)
        cout << "Length of loop = " << length;
    else
        cout << "No Loop";

    return 0;
}
