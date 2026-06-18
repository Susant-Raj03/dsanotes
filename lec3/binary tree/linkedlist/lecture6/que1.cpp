/*class Solution { optimal solution
public:
    ListNode* oddEvenList(ListNode* head) {
        if (head == NULL || head->next == NULL)
            return head;

        // Initialization (as in reference figure)
        ListNode* odd = head;
        ListNode* even = head->next;
        ListNode* evenHead = even;

        // Rearranging nodes
        while (even != NULL && even->next != NULL) {
            odd->next = odd->next->next;
            even->next = even->next->next;

            odd = odd->next;
            even = even->next;
        }

        // Attach even list after odd list
        odd->next = evenHead;

        return head;
    }
};
*/

// brute force solution

/*class Solution {
public:
    ListNode* oddEvenList(ListNode* head) {

        if (head == NULL || head->next == NULL)
            return head;

        vector<int> arr;

        // 🔹 Step 1: Store odd position elements
        ListNode* temp = head;
        while (temp != NULL && temp->next != NULL) {
            arr.push_back(temp->val);
            temp = temp->next->next;
        }
        if (temp != NULL)
            arr.push_back(temp->val);

        // 🔹 Step 2: Store even position elements
        temp = head->next;
        while (temp != NULL && temp->next != NULL) {
            arr.push_back(temp->val);
            temp = temp->next->next;
        }
        if (temp != NULL)
            arr.push_back(temp->val);

        // 🔹 Step 3: Rewrite linked list
        temp = head;
        int i = 0;
        while (temp != NULL) {
            temp->val = arr[i];
            i++;
            temp = temp->next;
        }

        return head;
    }
};

*/


// this is working
/*
class Solution {
public:
    Node* divide(Node* head) {
        if (head == NULL || head->next == NULL)
            return head;

        Node* evenHead = NULL;
        Node* evenTail = NULL;
        Node* oddHead = NULL;
        Node* oddTail = NULL;

        Node* curr = head;

        while (curr != NULL) {
            if (curr->data % 2 == 0) {
                // even value
                if (evenHead == NULL) {
                    evenHead = evenTail = curr;
                } else {
                    evenTail->next = curr;
                    evenTail = curr;
                }
            } else {
                // odd value
                if (oddHead == NULL) {
                    oddHead = oddTail = curr;
                } else {
                    oddTail->next = curr;
                    oddTail = curr;
                }
            }
            curr = curr->next;
        }

        // if no even elements
        if (evenHead == NULL)
            return oddHead;

        evenTail->next = oddHead;
        if (oddTail != NULL)
            oddTail->next = NULL;

        return evenHead;
    }
};
*/