#include<bits/stdc++.h>
using namespace std;
class Node{
    public:
    int data;
    Node* next;

    public:
    Node(int data1,Node* next1){
        data=data1;
        next=next1;
    }
    public:
    Node(int data1){
        data=data1;
        next=nullptr;
    }
};
//ph;ehme arrr ko ll me convert krnahogatabhi hm usmechange kr skte h
    Node* convertarrll(vector<int>&arr){
    if(arr.size()==0) return NULL;//If the vector is empty, this line will crash:
//Node* head = new Node(arr[0]); isiliye ye arr size 0 wla line likha
    Node* head=new Node(arr[0]);
    Node* mover=head;
    for(int i=1;i<arr.size();i++){
        Node* temp=new Node(arr[i]);
        mover-> next =temp;
        mover=temp;
    }
    return head;
}

Node* removehead(Node* head){
    if(head==NULL) return head;
     Node* temp =head;
     head=head->next;
     delete temp;
     return head;
}
// function to print linked list
void printll(Node* head){
    while(head != NULL){// jb tk head null tk nhi pahuchjata tbb tk loop chla kprint krte jao
        cout << head->data << " ";
        head = head->next;
    }
}
int main(){
    vector<int> arr={2,5,8,7};
    Node* head=convertarrll(arr);
    head=removehead(head);
    printll(head);
     }
    
