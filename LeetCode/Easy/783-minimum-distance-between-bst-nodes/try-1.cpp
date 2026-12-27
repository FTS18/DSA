/*
 * Problem #783: Minimum Distance Between BST Nodes
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 27/12/2026, 04:38:12
 * Link: https://leetcode.com/problems/minimum-distance-between-bst-nodes/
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
    void solve(TreeNode* root,vector<int>&a){
        if(root==NULL)return;
        solve(root->left,a);
        a.push_back(root->val);
        solve(root->right,a);
    }
    int minDiffInBST(TreeNode* root) {
        vector<int>a;
        solve(root,a);
        int m=INT_MAX;
        for(int i=0;i<a.size()-1;i++)m=min(m,a[i+1]-a[i]);
        return m;
    }
};
