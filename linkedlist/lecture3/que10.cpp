#include<bits/stdc++.h>
using namespace std;
class Node{
    public:
    int data;
    Node* next;
    Node* back;

    public:
    Node(int data1,Node* next1,Node* back1){
        data=data1;
        next=next1;
        back=back1;
    }
    public:
    Node(int data1){
        data=data1;
        next=nullptr;
        back=nullptr;
    }
};
 Node* convertarrdll(vector<int>&arr){
    if(arr.size()==0) return NULL;
    Node* head=new Node(arr[0]);
    Node* prev=head;
    for(int i=1;i<arr.size();i++){
        Node* temp=new Node(arr[i],nullptr,prev);
        prev-> next =temp;
        prev=temp;
    }
    return head;
}
Node* insertbeforehead(Node* head,int k){
    Node* newhead=new Node(k,head,nullptr);
    head->back=newhead;
        
        return newhead;
    }
    Node* insertbeforekth(Node* head,int k,int val){
    if(k==1){
        return insertbeforehead(head,val);
    }
    Node* temp=head;
    int cnt=0;
    while(temp != NULL){
        cnt++;
        if(cnt==k) break;
        temp=temp->next;
    }
    Node* prev=temp->back;
    Node* newnode=new Node(val,temp,prev);
    prev->next=newnode;
    temp->back=newnode;
    return head;
    }
void insertbeforenode(Node* node,int k){
    Node* prev=node->back;
    Node* newnode=new Node(k,node,prev);
    prev->next=newnode;
    node->back=newnode;
    }
   
void printll(Node* head){
    while(head != NULL){
        cout << head->data << " ";
        head = head->next;
    }
}
int main(){
    vector<int> arr={2,5,8,7};
    Node* head=convertarrdll(arr);
    insertbeforenode(head->next->next,100);// head ko direcctt nhi bolega remove krne ko qk fir lenthy ho jaiga
    printll(head);
    return 0;
}