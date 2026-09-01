/*
 * Problem #2807: Insert Greatest Common Divisors in Linked List
 * Difficulty: Medium
 * Submission: Try 2
 * status: Accepted
 * Language: cpp
 * Date: 01/09/2026, 00:15:49
 * Link: https://leetcode.com/problems/insert-greatest-common-divisors-in-linked-list/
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
    ListNode* insertGreatestCommonDivisors(ListNode* head) {
        ListNode* x=head;
        ListNode* y=head->next;
        while(y){
            int g=gcd(x->val,y->val);
            ListNode* n=new ListNode(g);
            x->next=n;
            n->next=y;
            x=y;
            y=y->next;
        }return head;
    }
};
