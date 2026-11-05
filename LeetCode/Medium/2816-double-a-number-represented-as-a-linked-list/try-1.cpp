/*
 * Problem #2816: Double a Number Represented as a Linked List
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 20/10/2026, 08:27:12
 * Link: https://leetcode.com/problems/double-a-number-represented-as-a-linked-list/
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
ListNode* reverse(ListNode* head){
    ListNode*prev=NULL;
    while(head!=NULL){
        ListNode* next=head->next;
        head->next=prev;
        prev=head;
        head=next;
    }return prev;
}
    ListNode* doubleIt(ListNode* head) {
        head=reverse(head);
        int c=0;
        ListNode* curr=head;
        ListNode* prev=NULL;
        while(curr!=NULL||c!=0){
            if(curr==NULL){
                prev->next=new ListNode(c);
                break;
            }int s=curr->val*2+c;
            curr->val=s%10,c=s/10;
            prev=curr,curr=curr->next;
        }return reverse(head);
    }
};
