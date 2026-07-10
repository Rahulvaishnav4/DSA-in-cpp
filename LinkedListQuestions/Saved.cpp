
/////////////// PROBLAM NUMBER 876 ///////////////////////

// class Solution {
    // public:
    //     ListNode* middleNode(ListNode* head) {
        //         int len = 0;
        //         ListNode* temp = head;
        //         while (temp != NULL) {
            //             len++;
            //             temp = temp->next;
            //         }
            
            //         int midIdx = len / 2;
            //         ListNode* mid = head;
            //         for (int i = 1; i <= midIdx; i++) {
                //             mid = mid->next;
                //         }
                //         return mid;
                //     }
                // };


/////////////// PROBLAM NUMBER 876 ///////////////////////


// One iteration
// class Solution {
    // public:
    //     ListNode* middleNode(ListNode* head) {
        //         int len = 0;
        //         ListNode* slow = head;
        //         ListNode* fast = head;
        //         while (fast != NULL && fast->next != NULL) {
            //             slow = slow->next;
            //             fast = fast->next->next;
            //         }
            //         return slow;
            //     }
            // };
            


/////////////// PROBLAM NUMBER 19 ///////////////////////


// class Solution {
    // public:
    //     ListNode* removeNthFromEnd(ListNode* head, int n) {
        //         ListNode* temp = head;
        //         int size = 1;
        //         while (temp->next != NULL) {
            //             size++;
            //             temp = temp->next;
            //         }
            
            //         int finalSize = size - n;
            //     if(size <= 1) head = NULL;
            //     else if(finalSize == 0) head = head->next;
            //     else{
                //         ListNode* ans = head;
                //         for (int i = 1; i <= finalSize - 1; i++) {
                    //             ans = ans->next;
                    //         }
                    //         ans->next = ans->next->next;
                    //     }
                    //     return head;
                    //     }
                    // };
                    
                    
/////////////// PROBLAM NUMBER 19 ///////////////////////


// class Solution {
// public:
//     ListNode* removeNthFromEnd(ListNode* head, int n) {
//         ListNode* slow = head;
//         ListNode* fast = head;

//         for(int i=1; i<=n+1;i++){
//             if(fast == NULL) return head->next;
//             fast = fast->next;
//         }
//         while(fast != NULL){
//             slow = slow->next;
//             fast = fast->next;
//         }
//         slow->next = slow->next->next;
//         return head;
//     }
// };

//////////////////// Reverse the LL ///////////////////////////

    // ListNode* reverselist(ListNode* head) {
    //     ListNode *prev = NULL, *curr = head, *Next = NULL;

    //     while (curr) {
    //         Next = curr->next;
    //         curr->next = prev;
    //         prev = curr;
    //         curr = Next;
    //     }
    //     return prev;
    // }

