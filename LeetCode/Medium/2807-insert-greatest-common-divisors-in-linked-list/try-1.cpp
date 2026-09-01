/*
 * Problem #2807: Insert Greatest Common Divisors in Linked List
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 01/09/2026, 00:12:49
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
        ListNode* slow=head;
        ListNode* fast=head->next;
        while(fast){
            int g=gcd(slow->val,fast->val);
            ListNode* gNode=new ListNode(g);
            slow->next=gNode;
            gNode->next=fast;
            slow=fast;
            fast=fast->next;
        }return head;
    }
};
