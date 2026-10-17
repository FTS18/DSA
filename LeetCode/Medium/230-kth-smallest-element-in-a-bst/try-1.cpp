/*
 * Problem #230: Kth Smallest Element in a BST
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 10/09/2026, 01:11:17
 * Link: https://leetcode.com/problems/kth-smallest-element-in-a-bst/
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
    void solve(TreeNode* root,vector<int>&v){
        if(!root)return;
        solve(root->left,v);
        v.push_back(root->val);
        solve(root->right,v);
    }
    int kthSmallest(TreeNode* root, int k) {
        vector<int>v;
        solve(root,v);
        return v[k-1];
    }
};
