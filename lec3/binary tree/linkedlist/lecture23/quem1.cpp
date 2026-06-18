#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

struct Node {
    int data;
    Node* next;
};

// insert at end
Node* insertEnd(Node* head, int val) {
    Node* newNode = new Node();
    newNode->data = val;
    newNode->next = NULL;

    if (head == NULL)
        return newNode;

    Node* temp = head;
    while (temp->next != NULL)
        temp = temp->next;

    temp->next = newNode;
    return head;
}

// convert array to linked list
Node* convertArrayToList(vector<int>& arr) {
    Node* head = NULL;
    for (int x : arr)
        head = insertEnd(head, x);
    return head;
}

// merge two sorted lists using array method
Node* mergeTwoLists(Node* head1, Node* head2) {
    vector<int> arr;

    Node* temp1 = head1;
    Node* temp2 = head2;

    // store L1
    while (temp1 != NULL) {
        arr.push_back(temp1->data);
        temp1 = temp1->next;
    }

    // store L2
    while (temp2 != NULL) {
        arr.push_back(temp2->data);
        temp2 = temp2->next;
    }

    // sort array
    sort(arr.begin(), arr.end());

    // convert array to linked list
    return convertArrayToList(arr);
}

// print list
void printList(Node* head) {
    while (head != NULL) {
        cout << head->data << " ";
        head = head->next;
    }
}

int main() {
    Node* head1 = NULL;
    Node* head2 = NULL;

    int n1, n2, x;

    cout << "Enter number of nodes in List 1: ";
    cin >> n1;
    cout << "Enter elements of List 1 (sorted): ";
    for (int i = 0; i < n1; i++) {
        cin >> x;
        head1 = insertEnd(head1, x);
    }

    cout << "Enter number of nodes in List 2: ";
    cin >> n2;
    cout << "Enter elements of List 2 (sorted): ";
    for (int i = 0; i < n2; i++) {
        cin >> x;
        head2 = insertEnd(head2, x);
    }

    Node* mergedHead = mergeTwoLists(head1, head2);

    cout << "Merged Sorted List: ";
    printList(mergedHead);

    return 0;
}
