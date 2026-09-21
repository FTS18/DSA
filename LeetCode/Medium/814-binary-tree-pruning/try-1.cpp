/*
 * Problem #814: Binary Tree Pruning
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 21/09/2026, 17:43:41
 * Link: https://leetcode.com/problems/binary-tree-pruning/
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
    TreeNode* pruneTree(TreeNode* root) {
        if(root==NULL)return NULL;
        root->left=pruneTree(root->left);
        root->right=pruneTree(root->right);
        return(root->left==NULL&&root->right==NULL&&root->val==0)?NULL:root;
    }
};
