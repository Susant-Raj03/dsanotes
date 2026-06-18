#include <bits/stdc++.h>
using namespace std;

class Node {
public:
    string data;
    Node* back;
    Node* next;

    Node(string url) {
        data = url;
        back = NULL;
        next = NULL;
    }
};

class Browser {
private:
    Node* current;

public:
    // Constructor: set homepage
    Browser(string homepage) {
        current = new Node(homepage);
    }

    // Visit a new URL
    void visit(string url) {
        Node* newNode = new Node(url);
        current->next = newNode;
        newNode->back = current;
        current = newNode;
    }

    // Move backward
    string back(int steps) {
        while (steps--) {
            if (current->back)
                current = current->back;
            else
                break;
        }
        return current->data;
    }

    // Move forward
    string forward(int steps) {
        while (steps--) {
            if (current->next)
                current = current->next;
            else
                break;
        }
        return current->data;
    }
};

int main() {
    Browser browser("takeuforward.org");

    browser.visit("google.com");
    browser.visit("instagram.com");
    browser.visit("facebook.com");

    cout << browser.back(1) << endl;     // instagram.com
    cout << browser.back(1) << endl;     // google.com
    cout << browser.forward(1) << endl;  // instagram.com

    browser.visit("takeuforward.org");

    cout << browser.forward(2) << endl;  // takeuforward.org
    cout << browser.back(2) << endl;     // google.com
    cout << browser.back(7) << endl;     // takeuforward.org

    return 0;
}
