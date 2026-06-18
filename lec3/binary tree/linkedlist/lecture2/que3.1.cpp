//if last se kthelement ko return krne bolega to

// class Solution {
//   public:
//     int getKthFromLast(Node* head, int k) {
//         if (head == NULL) return -1;

//         int len = 0;
//         Node* temp = head;

//         // count length
//         while (temp != NULL) {
//             len++;
//             temp = temp->next;
//         }

//         // if k is invalid
//         if (k > len) return -1;

//         // convert kth from end to kth from start
//         k = len - k + 1;

//         int cnt = 1;
//         temp = head;

//         // move to kth node
//         while (temp != NULL) {
//             if (cnt == k) {
//                 return temp->data;   // ✅ return int
//             }
//             cnt++;
//             temp = temp->next;
//         }

//         return -1;
//     }
// };
