/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    ListNode* rotateRight(ListNode* head, int k) {
        if(head == NULL || head->next == NULL) {
            return head;
        }
         ListNode* curr = head;
        int len = 1;

        while(curr->next != NULL) {
            curr = curr->next;
            len++;
        }
         k = k % len;
          if(k == 0) {
            return head;
        }
        while(k!=0){
            ListNode* curr=head;
             ListNode* prev = NULL;
            
            while(curr->next != NULL){
                 prev = curr;
                curr = curr->next;
            }
             curr->next = head;
             prev->next = NULL;
             head=curr;
            k--;
        }
       return head; 
    }
};