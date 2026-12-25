/*
 * Problem #538: Convert BST to Greater Tree
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 25/12/2026, 07:16:32
 * Link: https://leetcode.com/problems/convert-bst-to-greater-tree/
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
int s=0;
    TreeNode* convertBST(TreeNode* root) {
        if(!root)return NULL;
        convertBST(root->right);
        s+=root->val;
        root->val=s;
        convertBST(root->left);
        return root;
    }
};
