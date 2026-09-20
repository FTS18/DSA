/*
 * Problem #530: Minimum Absolute Difference in BST
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 20/09/2026, 05:43:13
 * Link: https://leetcode.com/problems/minimum-absolute-difference-in-bst/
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
    int mn=INT_MAX,lastval=-1;
    void solve(TreeNode* root){
        if(root==NULL)return;
        solve(root->left);
        if(lastval!=-1)mn=min(mn,root->val-lastval);
        lastval=root->val;
        solve(root->right);
    }
public:
    int getMinimumDifference(TreeNode* root) {
        solve(root);
        return mn;
    }
};
