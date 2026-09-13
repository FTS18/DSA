/*
 * Problem #21: Merge Two Sorted Lists
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 13/09/2026, 05:20:16
 * Link: https://leetcode.com/problems/merge-two-sorted-lists/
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
    ListNode* mergeTwoLists(ListNode* a,ListNode* b){
        ListNode dummy(0);
        ListNode* temp=&dummy;
        while(a&&b){
            (a->val<=b->val)?(temp->next=a,a=a->next):(temp->next=b,b=b->next);
            temp=temp->next;
        }
        (a)?temp->next=a:temp->next=b;
        return dummy.next;
    }
};
