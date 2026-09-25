/*
 * Problem #965: Univalued Binary Tree
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 21/09/2026, 18:49:43
 * Link: https://leetcode.com/problems/univalued-binary-tree/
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
private:
    bool dfs(TreeNode* root){
        if(root==NULL)return true;
        bool l=dfs(root->left);
        bool r=dfs(root->right);
        if(l==NULL||r==NULL)return false;
        if(root->left!=NULL&&root->val!=root->left->val)return false;
        if(root->right!=NULL&&root->val!=root->right->val)return false;
        return true;
    }
public:
    bool isUnivalTree(TreeNode* root) {
        return dfs(root);
    }
};
