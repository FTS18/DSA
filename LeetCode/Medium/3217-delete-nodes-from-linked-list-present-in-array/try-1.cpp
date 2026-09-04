/*
 * Problem #3217: Delete Nodes From Linked List Present in Array
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 04/09/2026, 15:22:09
 * Link: https://leetcode.com/problems/delete-nodes-from-linked-list-present-in-array/
 */

class Solution {
public:
    ListNode* modifiedList(vector<int>& nums, ListNode* head) {
        unordered_set<int> s(nums.begin(),nums.end());
        ListNode dummy(0,head);
        ListNode* curr=&dummy;
        while(curr->next)(s.find(curr->next->val)!=s.end())?(curr->next=curr->next->next):(curr=curr->next);
        return dummy.next;
    }
};
