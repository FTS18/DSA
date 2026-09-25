/*
 * Problem #124: Binary Tree Maximum Path Sum
 * Difficulty: Hard
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 23/09/2026, 02:10:41
 * Link: https://leetcode.com/problems/binary-tree-maximum-path-sum/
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
    int m=INT_MIN;
private:
    int solve(TreeNode* root){
        if(root==NULL)return 0;
        int l=max(0,solve(root->left));
        int r=max(0,solve(root->right));
        int c=root->val+l+r;
        m=max(m,c);
        return root->val+max(l,r);
    }
public:
    int maxPathSum(TreeNode* root) {
        solve(root);
        return m;
    }
};
