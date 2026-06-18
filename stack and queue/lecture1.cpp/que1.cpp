#include <iostream>
using namespace std;

class Stackusingarr {
    int top;
    int st[10];

public:
    // Constructor
    Stackusingarr() {
        top = -1;
    }

    // Push operation
    void push(int n) {
        if (top >= 9) {
            cout << "Stack Overflow\n";
            return;
        }
        top = top + 1;
        st[top] = n;
    }

    // Pop operation
    void pop() {
        if (top == -1) {
            cout << "Stack Underflow\n";
            return;
        }
        top = top - 1;
    }

    // Top element
    int Top() {
        if (top == -1) {
            cout << "Stack is Empty\n";
            return -1;
        }
        return st[top];
    }

    // Size of stack
    int size() {
        return top + 1;
    }

    // Display stack
    void display() {
        if (top == -1) {
            cout << "Stack is Empty\n";
            return;
        }
        for (int i = top; i >= 0; i--) {
            cout << st[i] << " ";
        }
        cout << endl;
    }
};

int main() {
    Stackusingarr s;

    s.push(10);
    s.push(20);
    s.push(30);

    cout << "Stack elements: ";
    s.display();

    cout << "Top element: " << s.Top() << endl;
    cout << "Size of stack: " << s.size() << endl;

    s.pop();
    cout << "After pop, stack: ";
    s.display();

    return 0;
}
/*output
Stack elements: 30 20 10 
Top element: 30
Size of stack: 3
After pop, stack: 20 10
*/ 