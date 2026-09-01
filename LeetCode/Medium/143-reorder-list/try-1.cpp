/*
 * Problem #143: Reorder List
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 31/08/2026, 22:02:11
 * Link: https://leetcode.com/problems/reorder-list/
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
	void reorderList(ListNode* head) {
		if(!head||!head->next)return;
		ListNode* slow=head,*fast=head;
		while(fast->next&&fast->next->next){
			slow=slow->next;
			fast=fast->next->next;
		}
		ListNode* s=slow->next;
		slow->next=NULL;
		ListNode* prev=NULL;
		while(s){
			ListNode* next=s->next;
			s->next=prev;
			prev=s;
			s=next;
		}
		s=prev;
		ListNode* f=head;
		while(s){
			ListNode* x=f->next;
			ListNode* y=s->next;
			f->next=s;
			s->next=x;
			f=x;
			s=y;
		}
	}
};
