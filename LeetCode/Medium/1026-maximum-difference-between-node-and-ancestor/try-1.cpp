/*
 * Problem #1026: Maximum Difference Between Node and Ancestor
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 22/12/2026, 16:38:25
 * Link: https://leetcode.com/problems/maximum-difference-between-node-and-ancestor/
 */

/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    int solve(TreeNode* r,int l,int h){
        if(!r)return h-l;
        l=min(l,r->val),h=max(h,r->val);
        return max(solve(r->left,l,h),solve(r->right,l,h));
    }
    int maxAncestorDiff(TreeNode* root) {
        return solve(root,root->val,root->val);
    }
};
