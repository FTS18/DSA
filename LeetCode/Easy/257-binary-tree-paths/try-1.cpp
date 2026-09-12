/*
 * Problem #257: Binary Tree Paths
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 13/09/2026, 04:51:22
 * Link: https://leetcode.com/problems/binary-tree-paths/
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
    void dfs(TreeNode* root,string path,vector<string>& ans){
        if(!root)return;
        if(!path.empty())path+="->";
        path+=to_string(root->val);
        if(root->left==NULL&&root->right==NULL){ans.push_back(path);return;}
        dfs(root->left,path,ans);
        dfs(root->right,path,ans);
    }
    vector<string> binaryTreePaths(TreeNode* root) {
        vector<string>ans;
        dfs(root,"",ans);
        return ans;
    }
};
