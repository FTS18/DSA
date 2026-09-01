/*
 * Problem #2: Add Two Numbers
 * Difficulty: Medium
 * Submission: Try 2
 * status: Accepted
 * Language: cpp
 * Date: 30/08/2026, 06:56:23
 * Link: https://leetcode.com/problems/add-two-numbers/
 */

class Solution {
public:
    ListNode* addTwoNumbers(ListNode* a,ListNode* b) {
        ListNode* head=new ListNode(0);
        ListNode* tail=head;
        int c=0;
        while(a||b||c){
            int s=c;
            if(a)s+=a->val,a=a->next;
            if(b)s+=b->val,b=b->next;
            tail->next=new ListNode(s%10);
            tail=tail->next;
            c=s/10;
        }
        return head->next;
    }
};
