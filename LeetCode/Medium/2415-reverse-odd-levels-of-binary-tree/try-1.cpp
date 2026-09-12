/*
 * Problem #2415: Reverse Odd Levels of Binary Tree
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 12/09/2026, 16:59:26
 * Link: https://leetcode.com/problems/reverse-odd-levels-of-binary-tree/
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
    void solve(TreeNode* n1,TreeNode* n2,int l){
        if(n1==NULL&&n2==NULL)return;
        if(l&1)swap(n1->val,n2->val);
        solve(n1->left,n2->right,l+1);
        solve(n2->left,n1->right,l+1);
    }
    TreeNode* reverseOddLevels(TreeNode* root) {
        if(root==NULL)return NULL;
        solve(root->left,root->right,1);
        return root;
    }
};
