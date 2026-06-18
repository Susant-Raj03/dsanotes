#include <bits/stdc++.h>
using namespace std;

// Node structure
struct Node {
    int data;
    Node* next;
    Node(int x) {
        data = x;
        next = NULL;
    }
};

// Merge K sorted linked lists using Min Heap
Node* mergeKLists(vector<Node*>& lists) {

    // Min heap: (value, node)
    priority_queue<
        pair<int, Node*>,
        vector<pair<int, Node*>>,
        greater<pair<int, Node*>>
    > pq;

    // Step 1: push first node of all lists
    for (int i = 0; i < lists.size(); i++) {
        if (lists[i] != NULL) {
            pq.push({lists[i]->data, lists[i]});
        }
    }

    // Dummy node
    Node* dummy = new Node(-1);
    Node* temp = dummy;

    // Step 2: process heap
    while (!pq.empty()) {
        auto p = pq.top();
        pq.pop();

        temp->next = p.second;
        temp = temp->next;

        if (p.second->next != NULL) {
            pq.push({p.second->next->data, p.second->next});
        }
    }

    return dummy->next;
}

// Print linked list
void printList(Node* head) {
    while (head != NULL) {
        cout << head->data << " ";
        head = head->next;
    }
    cout << endl;
}

int main() {
    int k;
    cout << "Enter number of linked lists (K): ";
    cin >> k;

    vector<Node*> lists(k, NULL);

    for (int i = 0; i < k; i++) {
        int n;
        cout << "\nEnter number of elements in list " << i + 1 << ": ";
        cin >> n;

        if (n == 0) continue;

        int val;
        cout << "Enter elements (sorted): ";
        cin >> val;

        lists[i] = new Node(val);
        Node* curr = lists[i];

        for (int j = 1; j < n; j++) {
            cin >> val;
            curr->next = new Node(val);
            curr = curr->next;
        }
    }

    Node* head = mergeKLists(lists);

    cout << "\nMerged Sorted List:\n";
    printList(head);

    return 0;
}
