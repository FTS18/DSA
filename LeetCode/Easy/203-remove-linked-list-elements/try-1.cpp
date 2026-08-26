/*
 * Problem #203: Remove Linked List Elements
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 26/08/2026, 18:21:46
 * Link: https://leetcode.com/problems/remove-linked-list-elements/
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
    ListNode* removeElements(ListNode* head, int val) {
        ListNode d(0,head);
        ListNode* curr=&d,prev=NULL;
        while(curr->next){
            if(curr->next->val==val)curr->next=curr->next->next;
            else curr=curr->next;
        }return d.next;
    }
};
