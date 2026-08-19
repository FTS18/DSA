/*
 * Problem #83: Remove Duplicates from Sorted List
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 17/08/2026, 16:23:00
 * Link: https://leetcode.com/problems/remove-duplicates-from-sorted-list/
 */


class Solution {
public:
    ListNode* deleteDuplicates(ListNode* head) {
        ListNode* curr=head;
        while(curr && curr->next){
            (curr->val==curr->next->val)?curr->next=curr->next->next:curr=curr->next;
        }return head;
    }
};
