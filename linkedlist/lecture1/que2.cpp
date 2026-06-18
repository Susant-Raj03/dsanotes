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
Node* convertarrll(vector<int>&arr){
    if(arr.size() == 0) return NULL;
    Node* head=new Node(arr[0]);
    Node* mover=head;
    for(int i=1;i<arr.size();i++){
        Node* temp=new Node(arr[i]);
        mover-> next =temp;//Links the current node (mover) to the new node (temp).
        mover=temp;//Moves mover forward to the newly created node.
    }
    return head;

}
int main(){
    vector<int> arr={2,5,8,7};
    Node* head=convertarrll(arr);
    //cout << head->data;1
    // Node* temp=head;2
    // while(temp){
    //     cout <<temp-> data << " ";
    //     temp =temp->next;3
    // }
    
}