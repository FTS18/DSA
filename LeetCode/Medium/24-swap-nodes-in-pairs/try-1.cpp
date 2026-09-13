/*
 * Problem #24: Swap Nodes in Pairs
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 13/09/2026, 06:31:03
 * Link: https://leetcode.com/problems/swap-nodes-in-pairs/
 */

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
    ListNode* swapPairs(ListNode* head){
        if(!head||!head->next)return head;
        ListNode* a=head;
        ListNode* b=head->next;
        a->next=swapPairs(b->next);
        b->next=a;
        return b;
    }
};
