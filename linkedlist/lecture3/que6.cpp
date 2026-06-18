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
void deletenodek(Node* temp){
    Node* prev=temp->back;
    Node* front=temp->next;
    if(front==NULL){
        prev->next=nullptr;
        temp->back=nullptr;
        free(temp);
        return;
    }
   
   prev->next=front;
   front->back=prev;
   
   temp->next=temp->back=nullptr;
   free(temp);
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
    deletenodek(head->next->next);// head ko direcctt nhi bolega remove krne ko qk fir lenthy ho jaiga
    printll(head);
    return 0;
}