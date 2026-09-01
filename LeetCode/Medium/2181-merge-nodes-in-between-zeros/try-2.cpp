/*
 * Problem #2181: Merge Nodes in Between Zeros
 * Difficulty: Medium
 * Submission: Try 2
 * status: Accepted
 * Language: cpp
 * Date: 01/09/2026, 16:42:56
 * Link: https://leetcode.com/problems/merge-nodes-in-between-zeros/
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
    ListNode* mergeNodes(ListNode* head) {
        ListNode* curr=head->next;
        ListNode* ns=curr;
        while(ns){
            int s=0;
            while(ns->val!=0)s+=ns->val,ns=ns->next;
            curr->val=s;
            ns=ns->next;
            curr->next=ns;
            curr=curr->next;
        }return head->next;
    }
};
