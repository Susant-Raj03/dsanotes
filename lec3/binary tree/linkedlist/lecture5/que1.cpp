// add two numbers in linked list
/*
class Node {
  public:
    int data;
    Node* next;
    Node(int x) {
        data = x;
        next = NULL;
    }
};
*/

/*class Solution {
  public:
    Node* addTwoLists(Node* head1, Node* head2) {
        // code here
        
        Node* dummyhead=new Node(-1);
        Node* curr= dummyhead;
        Node* temp1=head1;
        Node* temp2=head2;
        int carry=0;
        while(temp1 !=NULL || temp2 !=NULL){
            int sum =carry;
            if(temp1) sum +=temp1->data;
            if(temp2) sum +=temp2->data;
            Node* newnode=new Node(sum%10);
            carry= sum/10;
            
            curr->next=newnode;
            curr=curr->next;
            
            if(temp1) temp1=temp1->next;
            if(temp2) temp2=temp2->next;
        }
        if(carry){
            Node* newnode=new Node(carry);
            curr->next=newnode;
        }
        return dummyhead->next;
    }
};
Your code logic is correct for numbers stored in reverse order,
but the test case you showed is NOT in reverse order.
That’s why the output is different.

Let’s break it calmly 👇

1️⃣ What your code assumes

Your code assumes:

Linked lists store numbers in reverse order
(least significant digit first)

Example it expects:

342  →  2 -> 4 -> 3


So addition starts correctly from units place.

2️⃣ What the test case actually gives (IMPORTANT)
Input:
head1 = 4 -> 5
head2 = 3 -> 4 -> 5


These are in normal order, meaning:

head1 → 45

head2 → 345

Expected sum:

45 + 345 = 390


Expected output:

3 -> 9 -> 0


✔ That matches the Expected Output

3️⃣ Why your output is wrong

Your code treats input as reverse order, so it reads:

head1 = 54
head2 = 543


Then:

54 + 543 = 597


So output becomes:

7 -> 9 -> 5
*/
/*Node* reverse(Node* head) {
    Node* prev = NULL;
    while(head) {
        Node* next = head->next;
        head->next = prev;
        prev = head;
        head = next;
    }
    return prev;
}
Node* addTwoLists(Node* head1, Node* head2) {

    head1 = reverse(head1);
    head2 = reverse(head2);

    Node* dummyhead = new Node(-1);
    Node* curr = dummyhead;
    int carry = 0;

    while(head1 || head2) {
        int sum = carry;
        if(head1) sum += head1->data, head1 = head1->next;
        if(head2) sum += head2->data, head2 = head2->next;

        curr->next = new Node(sum % 10);
        carry = sum / 10;
        curr = curr->next;
    }

    if(carry) curr->next = new Node(carry);

    return reverse(dummyhead->next);
}
*/



//gfg k liye ye niche wla sabse accha h
/*class Solution {
  public:
    Node* addTwoLists(Node* head1, Node* head2) {

        // ---------- Reverse head1 ----------
        Node* prev = NULL;
        Node* curr = head1; it represents curr  4 -> 5 -> 6 -> NULL
        while (curr) {
            Node* next = curr->next;
            curr->next = prev;
            prev = curr;
            curr = next;
        }
        head1 = prev;

        // ---------- Reverse head2 ----------
        prev = NULL;
        curr = head2;
        while (curr) {
            Node* next = curr->next;
            curr->next = prev;
            prev = curr;
            curr = next;
        }
        head2 = prev;

        // ---------- Add two reversed lists ----------
        Node* dummy = new Node(-1);
        Node* tail = dummy;
        int carry = 0;

        while (head1 || head2) {
            int sum = carry;

            if (head1) {
                sum += head1->data;
                head1 = head1->next;
            }
            if (head2) {
                sum += head2->data;
                head2 = head2->next;
            }

            tail->next = new Node(sum % 10);
            carry = sum / 10;
            tail = tail->next;
        }

        if (carry) {
            tail->next = new Node(carry);
        }

        // ---------- Reverse the result ----------
        prev = NULL;
        curr = dummy->next;
        while (curr) {
            Node* next = curr->next;
            curr->next = prev;
            prev = curr;
            curr = next;
        }

        // ---------- Remove leading zeros ----------
        while (prev && prev->data == 0 && prev->next != NULL) {
            prev = prev->next;
        }

        return prev;   // final answer
    }
};
*/