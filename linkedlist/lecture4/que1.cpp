#include<bits/stdc++.h>
using namespace std;
class Node{
    public:
    int data;
    Node* next;
    Node* back;

    public:
    Node(int data1,Node* next1,Node* back1,Node* prev1){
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
    Node* back=head;
    for(int i=1;i<arr.size();i++){
        Node* temp=new Node(arr[i]);
        temp->back=back;
        back-> next =temp;
        back=temp;
    }
    return head;
}

Node* reversedll(Node* head){
   if(head==NULL || head->next==NULL){
    return head;
   }
   Node* prev=NULL;
   Node* current=head;

   while(current != NULL){
    prev=current->back;

    current->back=current->next;
    current->next=prev;
    current=current->back;
   }
   return prev->back;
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
    head=reversedll(head);// head ko direcctt nhi bolega remove krne ko qk fir lenthy ho jaiga
    printll(head);
    return 0;
}