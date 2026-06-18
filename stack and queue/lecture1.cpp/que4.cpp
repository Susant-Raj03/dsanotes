 #include<bits/stdc++.h>
 using namespace std;
class Node{
public:
    int val;
    Node* next;

    Node(int data){
        val=data;
        next=NULL;
    }
 };
 class Queue{
    Node* start;
    Node* end;
    int sz;

public:
   Queue(){
    start=NULL;
    end=NULL;
    sz=0;
   }
   //push function
   void push(int x){
    Node* temp=new Node(x);

    if(start==NULL){
        start=end=temp;
    }else{
        end->next=temp;
        end=temp;
    }
    sz++;
   }

//pop function
void pop(){
    if(start==NULL){
        cout << "empty queue\n";
        return;
    }
    Node* temp=start;
    start=start->next;
    delete temp;
    sz--;

    if(start==NULL){
        end=NULL;
    }
}
int top(){
    if(start==NULL){
        cout << "empty queue";
        return -1;
    }
    return start->val;
}
int size(){
    return sz;
}
//check for empty
bool empty(){
    return start==NULL;
}

 };
int main(){
    Queue q;

    q.push(7);
    q.push(2);
    q.push(3);
    q.push(5);

    q.pop();
    cout << "top:" << q.top() << endl;

    q.pop();
    q.pop();
    cout << "Top: " << q.top() << endl;

    cout << "size " << q.size() << endl;
    return 0;
 }