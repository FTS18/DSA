/*
 * Problem #1305: All Elements in Two Binary Search Trees
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 25/09/2026, 04:05:04
 * Link: https://leetcode.com/problems/all-elements-in-two-binary-search-trees/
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
    void solve(TreeNode* root,vector<int>&v){
        if(root==NULL)return;
        solve(root->left,v);
        solve(root->right,v);
        v.push_back(root->val);
    }
public:
    vector<int> getAllElements(TreeNode* r1, TreeNode* r2) {
        vector<int>v;
        solve(r1,v),solve(r2,v);
        sort(v.begin(),v.end());return v;
    }
};
