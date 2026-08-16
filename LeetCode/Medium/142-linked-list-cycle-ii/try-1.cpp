/*
 * Problem #142: Linked List Cycle II
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 16/08/2026, 23:09:13
 * Link: https://leetcode.com/problems/linked-list-cycle-ii/
 */

class Solution {
public:
    ListNode* detectCycle(ListNode* head) {
        ListNode *slow=head,*fast=head;

        while(fast&&fast->next){
            slow=slow->next;
            fast=fast->next->next;
            if(slow==fast){
                slow=head;
                while(slow!=fast){
                    slow=slow->next;
                    fast=fast->next;
                }
                return slow;
            }
        }

        return nullptr;
    }
};
