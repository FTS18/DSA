/*
 * Problem #1448: Count Good Nodes in Binary Tree
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 20/12/2026, 22:21:48
 * Link: https://leetcode.com/problems/count-good-nodes-in-binary-tree/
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
    int f(TreeNode* r,int m){
        if(!r)return 0;
        int c=0;
        if(r->val>=m)c=1,m=r->val;
        return c+f(r->left,m)+f(r->right,m);
    }
    int goodNodes(TreeNode* root) {
        return f(root,root->val);
    }
};
