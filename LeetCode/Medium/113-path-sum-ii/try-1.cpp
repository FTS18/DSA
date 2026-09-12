/*
 * Problem #113: Path Sum II
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 12/09/2026, 20:14:55
 * Link: https://leetcode.com/problems/path-sum-ii/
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
    vector<vector<int>> c;
    void dfs(TreeNode* root,int t,vector<int>& path){
        if(root==NULL)return;
        path.push_back(root->val);
        t-=root->val;
        if(root->left==NULL&&root->right==NULL&&t==0)c.push_back(path);
        dfs(root->left,t,path);
        dfs(root->right,t,path);
        path.pop_back();
    }
    vector<vector<int>> pathSum(TreeNode* root, int t) {
        vector<int>path;
        dfs(root,t,path);
        return c;
    }
};
