/*
 * Problem #1038: Binary Search Tree to Greater Sum Tree
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 17/09/2026, 03:55:28
 * Link: https://leetcode.com/problems/binary-search-tree-to-greater-sum-tree/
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
    int s=0;
public:
    TreeNode* bstToGst(TreeNode* root) {
        if(root==NULL)return NULL;
        bstToGst(root->right);
        s+=root->val;
        root->val=s;
        bstToGst(root->left);
        return root;
    }
};
