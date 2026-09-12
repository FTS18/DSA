/*
 * Problem #988: Smallest String Starting From Leaf
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 13/09/2026, 05:01:59
 * Link: https://leetcode.com/problems/smallest-string-starting-from-leaf/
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
    string ans="";
    void dfs(TreeNode* root,string path){
        if(root==NULL)return;
        path+=char('a'+root->val);
        if(root->left==NULL&&root->right==NULL){
            reverse(path.begin(),path.end());
            if(ans==""||path<ans)ans=path;
            return;
        }
        dfs(root->left,path);
        dfs(root->right,path);
    }
    string smallestFromLeaf(TreeNode* root){
        dfs(root,"");
        return ans;
    }
};
