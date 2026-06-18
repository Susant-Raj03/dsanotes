#include <iostream>
#include <stack>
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

// Function to check palindrome (Brute Force)
bool isPalindrome(Node* head) {
    stack<int> st;
    Node* temp = head;

    // STEP 1: Push all elements into stack
    while (temp != NULL) {
        st.push(temp->data);
        temp = temp->next;
    }

    // STEP 2: Compare again
    temp = head;
    while (temp != NULL) {
        if (temp->data != st.top()) {
            return false;
        }
        st.pop();
        temp = temp->next;
    }

    return true;
}

// Insert node at end
void insertAtEnd(Node*& head, int val) {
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

// Print linked list
void printList(Node* head) {
    while (head != NULL) {
        cout << head->data << " ";
        head = head->next;
    }
    cout << endl;
}

int main() {
    Node* head = NULL;
    int n, val;

    cout << "Enter number of nodes: ";
    cin >> n;

    cout << "Enter node values: ";
    for (int i = 0; i < n; i++) {
        cin >> val;
        insertAtEnd(head, val);
    }

    cout << "Linked List: ";
    printList(head);

    if (isPalindrome(head))
        cout << "Linked List is Palindrome";
    else
        cout << "Linked List is NOT Palindrome";

    return 0;
}
