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
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
       
        ListNode* prev;
        prev = NULL;
        int t4=0;
        while(l1 != NULL &&  l2 != NULL){
            int t1 = l1->val+l2->val+t4;
            ListNode* value=new ListNode();
            value->val = t1%10;
            t4 = t1/10;
            value->next = prev;
            prev = value;
            l1 = l1->next;
            l2 = l2->next;
           
        }
        while(l1 != NULL){
            int t5=l1->val+t4;
            ListNode* value=new ListNode();
            value->val=t5%10;
            t4=t5/10;
            value->next=prev;
            prev=value;
            l1=l1->next;

        }
        while(l2!=NULL){
             int t5=l2->val+t4;
            ListNode* value=new ListNode();
            value->val=t5%10;
            t4=t5/10;
            value->next=prev;
            prev=value;
            l2=l2->next;
        
        }

       
         if(t4>0){
            ListNode* value=new ListNode();
            value->val=t4;
            value->next=prev;
            prev=value;
        }
         ListNode* prev1=NULL;
        ListNode* curr=prev;
        while(curr!=NULL){
            ListNode* agla=curr->next;
            curr->next=prev1;
            prev1=curr;
            curr=agla;
        }
       
        return prev1;
    }
};