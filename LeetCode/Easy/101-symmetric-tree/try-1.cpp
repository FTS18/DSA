/*
 * Problem #101: Symmetric Tree
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 17/09/2026, 03:31:41
 * Link: https://leetcode.com/problems/symmetric-tree/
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
    bool b(TreeNode* n1,TreeNode* n2){
        if(n1==NULL&&n2==NULL)return true;
        if(n1==NULL||n2==NULL)return false;
        return b(n1->left,n2->right)&&b(n1->right,n2->left)&&(n1->val==n2->val);
    }
    bool isSymmetric(TreeNode* root){
        if(root==NULL)return true;
        return b(root->left,root->right);
    }
};
