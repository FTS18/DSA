/*
 * Problem #82: Remove Duplicates from Sorted List II
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 31/08/2026, 22:27:59
 * Link: https://leetcode.com/problems/remove-duplicates-from-sorted-list-ii/
 */

class Solution {
public:
    ListNode* deleteDuplicates(ListNode* head) {
        ListNode dummy(0,head);
        ListNode* prev=&dummy;
        ListNode* curr=head;
        while(curr){
            if(curr->next&&curr->val==curr->next->val){
                int x=curr->val;
                while(curr&&curr->val==x)curr=curr->next;
                prev->next=curr;
            }else prev=curr, curr=curr->next;
        }
        return dummy.next;
    }
};
