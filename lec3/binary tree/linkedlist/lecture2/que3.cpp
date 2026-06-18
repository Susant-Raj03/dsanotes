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

Node* removekth(Node* head,int k){
    if(head==NULL) return head;//edge case if arr empty hoga to head to hi return krega
     if(k==1){// if k=1 to head hi return krega
        Node* temp=head;
        head=head->next;
        free(temp);
        return head;
     }
     int cnt=0;
     Node* temp=head;
     Node* prev=NULL;
     while(temp!=NULL){
        cnt++;
        if(cnt==k){
            prev->next=prev->next->next;
            free(temp);
            break;
        }
        prev=temp;
        temp=temp->next;
     }
      return head;

}
// function to print linked list
void printll(Node* head){
    while(head != NULL){
        cout << head->data << " ";
        head = head->next;
    }
}
int main(){
    int k;
    vector<int> arr={2,5,8,7};
    cin >> k;
    Node* head=convertarrll(arr);
    head=removekth(head,k);
    printll(head);
     }
    
// Node* removekth(Node* head, int k) {
//     if (head == NULL) return head;   // empty list

//     // Step 1: count length
//     int len = 0;
//     Node* temp = head;
//     while (temp != NULL) {
//         len++;
//         temp = temp->next;
//     }

//     // Step 2: convert kth from end to kth from start
//     k = len - k + 1;

//     // Step 3: if first node is to be deleted
//     if (k == 1) {
//         Node* del = head;
//         head = head->next;
//         free(del);
//         return head;
//     }

//     // Step 4: traverse again to delete
//     int cnt = 1;
//     temp = head;
//     Node* prev = NULL;

//     while (temp != NULL) {
//         if (cnt == k) {
//             prev->next = temp->next;
//             free(temp);
//             break;
//         }
//         prev = temp;
//         temp = temp->next;
//         cnt++;
//     }

//     return head;
// }
