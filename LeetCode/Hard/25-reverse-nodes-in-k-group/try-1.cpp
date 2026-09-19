/*
 * Problem #25: Reverse Nodes in k-Group
 * Difficulty: Hard
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 17/09/2026, 00:48:38
 * Link: https://leetcode.com/problems/reverse-nodes-in-k-group/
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
    ListNode* reverseKGroup(ListNode* head, int k) {
        ListNode* curr=head;
        for(int i=0;i<k;i++){
            if(curr==NULL)return head;
            curr=curr->next;
        }
        ListNode* prev=NULL;
        curr=head;
        for(int i=0;i<k;i++){
            ListNode* n=curr->next;
            curr->next=prev;
            prev=curr;
            curr=n;
        }head->next=reverseKGroup(curr,k);
        return prev;
    }
};
