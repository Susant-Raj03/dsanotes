#include <bits/stdc++.h>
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

// Convert array to linked list using child pointer
Node* convert(vector<int>& arr) {
    if (arr.size() == 0)
        return NULL;

    Node* head = new Node(arr[0]);
    Node* temp = head;

    for (int i = 1; i < arr.size(); i++) {
        Node* newNode = new Node(arr[i]);
        temp->child = newNode;
        temp = temp->child;
    }
    return head;
}

// Flatten linked list
Node* flattenLinkedList(Node* head) {
    vector<int> arr;

    Node* temp = head;
    while (temp != NULL) {
        Node* t2 = temp;
        while (t2 != NULL) {
            arr.push_back(t2->data);
            t2 = t2->child;
        }
        temp = temp->next;
    }

    sort(arr.begin(), arr.end());
    return convert(arr);
}

// Print flattened list
void printList(Node* head) {
    while (head != NULL) {
        cout << head->data << " ";
        head = head->child;
    }
    cout << endl;
}

int main() {
    int n;
    cout << "Enter number of main nodes: ";
    cin >> n;

    Node* head = NULL;
    Node* prev = NULL;

    for (int i = 0; i < n; i++) {
        int mainVal;
        cout << "\nEnter value of main node " << i + 1 << ": ";
        cin >> mainVal;

        Node* mainNode = new Node(mainVal);

        if (head == NULL)
            head = mainNode;
        else
            prev->next = mainNode;

        prev = mainNode;

        int m;
        cout << "Enter number of child nodes for " << mainVal << ": ";
        cin >> m;

        Node* childPrev = NULL;
        for (int j = 0; j < m; j++) {
            int childVal;
            cin >> childVal;

            Node* childNode = new Node(childVal);

            if (j == 0)
                mainNode->child = childNode;
            else
                childPrev->child = childNode;

            childPrev = childNode;
        }
    }

    head = flattenLinkedList(head);

    cout << "\nFlattened Linked List:\n";
    printList(head);

    return 0;
}
