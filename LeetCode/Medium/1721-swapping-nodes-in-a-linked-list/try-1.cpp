/*
 * Problem #1721: Swapping Nodes in a Linked List
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 13/09/2026, 06:35:43
 * Link: https://leetcode.com/problems/swapping-nodes-in-a-linked-list/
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
    ListNode* swapNodes(ListNode* head, int k) {
        ListNode* a=head;
        ListNode* b=head;
        for(int i=1;i<k;i++)a=a->next;
        ListNode* temp=a;
        while(temp->next)temp=temp->next,b=b->next;
        swap(a->val,b->val);
        return head;
    }
};
