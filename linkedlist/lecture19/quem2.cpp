#include <iostream>
#include <vector>
using namespace std;

struct Node {
    int data;
    Node* next;
    Node* prev;

    Node(int val) {
        data = val;
        next = NULL;
        prev = NULL;
    }
};

// Insert at end
Node* insertEnd(Node* head, int val) {
    Node* newNode = new Node(val);

    if (head == NULL)
        return newNode;

    Node* temp = head;
    while (temp->next != NULL)
        temp = temp->next;

    temp->next = newNode;
    newNode->prev = temp;

    return head;
}

// Find tail of DLL
Node* findTail(Node* head) {
    Node* temp = head;
    while (temp->next != NULL)
        temp = temp->next;
    return temp;
}

// Optimal function to find pairs
void findPairs(Node* head, int sum) {

    if (head == NULL)
        return;

    Node* left = head;
    Node* right = findTail(head);

    bool found = false;

    while (left != right && right->next != left) {

        int currSum = left->data + right->data;

        if (currSum == sum) {
            cout << "(" << left->data << ", " << right->data << ")\n";
            found = true;

            left = left->next;
            right = right->prev;
        }
        else if (currSum < sum) {
            left = left->next;
        }
        else {
            right = right->prev;
        }
    }

    if (!found)
        cout << "No pair found\n";
}

int main() {
    Node* head = NULL;
    int n, x, sum;

    cout << "Enter number of nodes: ";
    cin >> n;

    cout << "Enter elements (sorted DLL):\n";
    for (int i = 0; i < n; i++) {
        cin >> x;
        head = insertEnd(head, x);
    }

    cout << "Enter required sum: ";
    cin >> sum;

    findPairs(head, sum);

    return 0;
}
