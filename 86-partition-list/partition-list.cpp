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
    ListNode* partition(ListNode* head, int x) {
        ListNode* less=new ListNode(0);
        ListNode* ans=less;

        ListNode* temp=head;
         ListNode* more=new ListNode(0);
         ListNode* dummy=more;
        while(temp!=0){
            if(temp->val<x){
                ListNode* val1=new ListNode(temp->val); 
                less->next=val1;
                less=less->next;
            }
            else{
                 ListNode* val2=new ListNode(temp->val);
                 more->next=val2;
                 more=more->next;
            }
            temp=temp->next;
        }
       less->next=dummy->next;
       return ans->next;

        
    }
};