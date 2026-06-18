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

// Function to print pairs with given sum
void printPairs(Node* head, int sum) {
    Node* temp1 = head;
    vector<pair<int,int>> ds;

    while (temp1 != NULL) {
        Node* temp2 = temp1->next;

        while (temp2 != NULL) {
            if (temp1->data + temp2->data == sum) {
                ds.push_back({temp1->data, temp2->data});
            }
            temp2 = temp2->next;
        }

        temp1 = temp1->next;
    }

    if (ds.empty()) {
        cout << "No pairs found\n";
        return;
    }

    cout << "Pairs are:\n";
    for (auto p : ds) {
        cout << "(" << p.first << ", " << p.second << ")\n";
    }
}

int main() {
    Node* head = NULL;
    int n, x, sum;

    cout << "Enter number of nodes: ";
    cin >> n;

    cout << "Enter elements:\n";
    for (int i = 0; i < n; i++) {
        cin >> x;
        head = insertEnd(head, x);
    }

    cout << "Enter required sum: ";
    cin >> sum;

    printPairs(head, sum);

    return 0;
}
