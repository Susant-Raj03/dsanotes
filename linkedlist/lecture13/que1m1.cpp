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

// ✅ Find Middle Node (Photo Method)
Node* middleNode(Node* head) {

    Node* temp = head;
    int cnt = 0;

    // Step 1: Count nodes
    while (temp != NULL) {
        cnt++;
        temp = temp->next;
    }

    // Step 2: Find middle position
    int midNode = (cnt / 2) + 1;

    // Step 3: Traverse again to middle
    temp = head;

    while (temp != NULL) {

        midNode--;

        if (midNode == 0)
            break;

        temp = temp->next;
    }

    return temp; // middle node
}

int main() {

    Node* head = NULL;
    int n;

    cout << "Enter number of nodes: ";
    cin >> n;

    cout << "Enter elements:\n";
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        insert(head, x);
    }

    Node* mid = middleNode(head);

    cout << "\nMiddle Node = " << mid->data << endl;

    return 0;
}
