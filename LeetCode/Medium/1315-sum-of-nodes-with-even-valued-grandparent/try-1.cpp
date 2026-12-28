/*
 * Problem #1315: Sum of Nodes with Even-Valued Grandparent
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 28/12/2026, 21:59:46
 * Link: https://leetcode.com/problems/sum-of-nodes-with-even-valued-grandparent/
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
    int sumEvenGrandparent(TreeNode* root) {
        if(root==NULL)return 0;
        int ans=0;
        if(root->val%2==0){
            if(root->left!=NULL&&root->left->left!=NULL)ans+=root->left->left->val;
            if(root->left!=NULL&&root->left->right!=NULL)ans+=root->left->right->val;
            if(root->right!=NULL&&root->right->right!=NULL)ans+=root->right->right->val;
            if(root->right!=NULL&&root->right->left!=NULL)ans+=root->right->left->val;
        }
        ans+=sumEvenGrandparent(root->left);
        ans+=sumEvenGrandparent(root->right);
        return ans;
    }
};
