#include<bits/stdc++.h>
using namespace std;
class Queue{
private:
    stack <int> s1,s2;

public:
//push operation
void push(int x){
    s1.push(x);
        
}
// pop operation
void pop(){
    if(!s2.empty()){
        s2.pop();
    }else{
        while(!s1.empty()){
            s2.push(s1.top());
            s1.pop();
        }
        if(!s2.empty())
        s2.pop();
    }
}
int top(){
    if(!s2.empty()){
        return s2.top();
    }else{
        while(!s1.empty()){
            s2.push(s1.top());
            s1.pop();
        }
        if(!s2.empty()) return s2.top();
    }
    return -1;
}
bool empty(){
    return s1.empty() && s2.empty();
}
};
int main(){
    Queue q;
  
    q.push(4);
    q.push(2);
    q.push(3);
    q.push(5);

    cout << "top" << q.top() << endl; // 2
    q.pop();
    q.pop();

    q.push(6);

    cout << "top" << q.top() << endl; // 3
    
    return 0;
}