/*
 * Problem #2181: Merge Nodes in Between Zeros
 * Difficulty: Medium
 * Submission: Try 2
 * status: Accepted
 * Language: cpp
 * Date: 01/09/2026, 16:42:31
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
        vector<int> v;
        int sum=0;
        head=head->next;
        while(head){(head->val!=0)?sum+=head->val:(v.push_back(sum),sum=0);head=head->next;}
        ListNode* h=new ListNode(0);
        ListNode* tail=h;
        for(int x:v)tail->next=new ListNode(x),tail=tail->next;
        return h->next;
    }
};
