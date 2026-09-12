/*
 * Problem #404: Sum of Left Leaves
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 12/09/2026, 19:51:58
 * Link: https://leetcode.com/problems/sum-of-left-leaves/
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
    int sumOfLeftLeaves(TreeNode* root) {
        if(root==NULL)return 0;
        int s=0;
        (root->left&&root->left->left==NULL&&root->left->right==NULL)?s+=root->left->val:s+=sumOfLeftLeaves(root->left);
        s+=sumOfLeftLeaves(root->right);
        return s;
    }
};
