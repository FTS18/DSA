/*
 * Problem #450: Delete Node in a BST
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 25/12/2026, 06:58:52
 * Link: https://leetcode.com/problems/delete-node-in-a-bst/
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
    TreeNode* deleteNode(TreeNode* root, int key) {
        if(!root)return NULL;
        if(key<root->val)root->left=deleteNode(root->left,key);
        else if(key>root->val)root->right=deleteNode(root->right,key);
        else{
            if(!root->left)return root->right;
            else if(!root->right)return root->left;
            TreeNode* x=root->right;
            while(x->left)x=x->left;
            root->val=x->val;
            root->right=deleteNode(root->right,x->val);
        }
        
        return root;
    }
};
