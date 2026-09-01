/*
 * Problem #2058: Find the Minimum and Maximum Number of Nodes Between Critical Points
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 01/09/2026, 04:37:01
 * Link: https://leetcode.com/problems/find-the-minimum-and-maximum-number-of-nodes-between-critical-points/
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
    vector<int> nodesBetweenCriticalPoints(ListNode* head) {
        vector<int> p;
        int pos=1;
        while(head->next->next){
            int a=head->val,b=head->next->val,c=head->next->next->val;
            if((b>a&&b>c)||(b<a&&b<c)) p.push_back(pos);
            head=head->next;
            pos++;
        }
        if(p.size()<2) return {-1,-1};
        int m=INT_MAX;
        for(int i=1;i<p.size();i++) m=min(m,p[i]-p[i-1]);
        return {m,p[p.size()-1]-p[0]};
    }
};
