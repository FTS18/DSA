/*
 * Problem #92: Reverse Linked List II
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 21/12/2026, 04:11:44
 * Link: https://leetcode.com/problems/reverse-linked-list-ii/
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
public:ListNode* nxt = nullptr;
    ListNode* rev(ListNode* head,int n){
            if(n==1){
                nxt=head->next;
            return head;}
            ListNode* last=rev(head->next,n-1);
            head->next->next=head;
            head->next=nxt;
            return last;
        }
    ListNode* reverseBetween(ListNode* head, int left, int right) {
        if(!head||left==right)return head;
        if(left==1)return rev(head,right);
        head->next=reverseBetween(head->next,left-1,right-1);
        return head;
    }
};
