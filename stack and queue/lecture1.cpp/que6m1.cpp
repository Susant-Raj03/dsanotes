#include <iostream>
#include <stack>
using namespace std;

class Queue {
private:
    stack<int> s1, s2;

public:
    // Push operation (costly)
    void push(int x) {
        // Step 1: Move s1 -> s2
        while (!s1.empty()) {
            s2.push(s1.top());
            s1.pop();
        }

        // Step 2: Push element into s1
        s1.push(x);

        // Step 3: Move s2 -> s1
        while (!s2.empty()) {
            s1.push(s2.top());
            s2.pop();
        }
    }

    // Pop operation
    void pop() {
        if (s1.empty()) {
            cout << "Queue is empty\n";
            return;
        }
        s1.pop();
    }

    // Top operation
    int top() {
        if (s1.empty()) {
            cout << "Queue is empty\n";
            return -1;
        }
        return s1.top();
    }

    // Check empty
    bool empty() {
        return s1.empty();
    }
};

int main() {
    Queue q;

    q.push(4);
    q.push(2);
    q.push(3);
    q.push(5);

    cout << "Top: " << q.top() << endl;  // 4

    q.pop();
    q.pop();

    q.push(6);

    cout << "Top: " << q.top() << endl;  // 3

    return 0;
}
