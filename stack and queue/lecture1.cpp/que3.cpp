// stack using linked list
#include <iostream>
using namespace std;
class Node{
public:
    int data;
    Node* next;

    Node(int val){
        data=val;
        next=NULL;
    }
};

class stack{
    Node* top;
    int sz;

public:
  stack(){
    top=NULL;
    sz=0;
  }

  //push operation
  void push(int x){
    Node* temp=new Node(x);// new node
    temp->next=top; // link to previous top
    top=temp;// move top

    sz++;
  }

  void pop(){
    if(sz==0){
      cout << "stack is empty";
      return;
    }
    Node* temp=top; // temp = top
    top=top->next; // move top
    delete temp; // move top

    sz--;
  }

  int Top(){
    if(sz==0){
      cout << "stack is empty";
      return -1;
    }
    return top->data;
  }
  int size(){
    return sz;
  }
  // EMPTY check
  bool isempty(){
    return top==NULL;
  }
  
};

int main(){
    stack st;
    st.push(4);
    st.push(2);
    st.push(3);
    st.push(1);
 
    cout << "top element: " <<st.Top() << endl;
    st.pop();
    st.push(7);

    cout <<"top element: " <<st.Top() << endl;
    cout<< "stack size " << st.size() << endl;

    return 0;
}