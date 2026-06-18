#include <bits/stdc++.h>
using namespace std;

class Node {
public:
    int key, val;
    Node* prev;
    Node* next;

    Node(int k, int v) {
        key = k;
        val = v;
        prev = NULL;
        next = NULL;
    }
};

class LRUCache {
public:
    int capacity;
    unordered_map<int, Node*> mpp;
    Node* head;
    Node* tail;

    // Constructor
    LRUCache(int cap) {
        capacity = cap;
        mpp.clear();

        head = new Node(-1, -1);
        tail = new Node(-1, -1);

        head->next = tail;
        tail->prev = head;
    }

    // Insert node just after head
    void insertAfterHead(Node* node) {
        Node* currAfterHead = head->next;

        head->next = node;
        node->prev = head;

        node->next = currAfterHead;
        currAfterHead->prev = node;
    }

    // Delete a node from DLL
    void deleteNode(Node* node) {
        Node* prevNode = node->prev;
        Node* afterNode = node->next;

        prevNode->next = afterNode;
        afterNode->prev = prevNode;
    }

    // Get operation
    int get(int key) {
        if (mpp.find(key) == mpp.end())
            return -1;

        Node* node = mpp[key];
        deleteNode(node);
        insertAfterHead(node);

        return node->val;
    }

    // Put operation
    void put(int key, int value) {

        // If key already exists
        if (mpp.find(key) != mpp.end()) {
            Node* node = mpp[key];
            node->val = value;

            deleteNode(node);
            insertAfterHead(node);
        }
        else {
            // If cache is full
            if (mpp.size() == capacity) {
                Node* node = tail->prev;   // LRU node
                mpp.erase(node->key);
                deleteNode(node);
            }

            Node* newNode = new Node(key, value);
            mpp[key] = newNode;
            insertAfterHead(newNode);
        }
    }
};

// ---------------- MAIN FUNCTION ----------------
int main() {
    LRUCache cache(4);

    cache.put(2, 6);
    cache.put(4, 7);
    cache.put(8, 11);
    cache.put(7, 10);

    cout << cache.get(2) << endl;  // 6
    cout << cache.get(8) << endl;  // 11

    cache.put(5, 6);
    cout << cache.get(7) << endl;  // 10

    cache.put(5, 7);

    return 0;
}
