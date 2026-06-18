//stack using queue
#include<bits/stdc++.h>
using namespace std;
class Stack{// stack me capital s hoga
    queue<int> q;

public:
//push operation
    void push(int x){
         int s=q.size();//q.size(); it is built-in (library) function of queue in C++.Returns the number of elements currently present in the queue.
         q.push(x);
         // phle wle sbko piche bhi to bhejna h
         for(int i=0;i<s;i++){
            q.push(q.front());//
            q.pop();
         }//This makes the last pushed element come to the front, behaving like a stack (LIFO).
    }
    /*
q.push(x)	Insert element
q.pop() 	Remove front element
q.front()	Access front
q.back()	Access last
q.size()	Number of elements
q.empty()	Check if empt
    */
    void pop() {
        if (q.empty()) {
            cout << "Stack is empty\n";
            return;
        }
        q.pop();
    }
     // Top operation (O(1))
    int top() {
        if (q.empty()) {
            cout << "Stack is empty\n";
            return -1;
        }
        return q.front();
    }
    // Check empty
    bool empty() {
        return q.empty();
    }

};
int main(){
    Stack s;

    s.push(4);
    s.push(9);
    s.push(2);
    s.push(5);

    cout << "top " << s.top() << endl;

    s.pop();
    cout << "top after pop " << s.top() << endl;

    s.push(1);
    cout << "top after push 1:" << s.top() << endl;

    return 0;

}
