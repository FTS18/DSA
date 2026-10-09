/*
 * Problem #1008: Construct Binary Search Tree from Preorder Traversal
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 02/10/2026, 17:48:35
 * Link: https://leetcode.com/problems/construct-binary-search-tree-from-preorder-traversal/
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
    TreeNode* insert(TreeNode* root,int v){
        if(root==nullptr)return new TreeNode(v);
        if(v<root->val)root->left=insert(root->left,v);
        else root->right=insert(root->right,v);
        return root;
    }
public:
    TreeNode* bstFromPreorder(vector<int>& p) {
        TreeNode* root=NULL;
        for(int v:p)root=insert(root,v);
        return root;
    }
};
