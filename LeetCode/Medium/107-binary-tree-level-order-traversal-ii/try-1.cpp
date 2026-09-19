/*
 * Problem #107: Binary Tree Level Order Traversal II
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 17/09/2026, 02:52:33
 * Link: https://leetcode.com/problems/binary-tree-level-order-traversal-ii/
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
    vector<vector<int>> levelOrderBottom(TreeNode* root) {
        queue<TreeNode*>q;
        vector<vector<int>>ans;
        if(root==NULL)return ans;
        q.push(root);
        while(!q.empty()){
            vector<int>l;
            int s=q.size();
            while(s--){
                TreeNode* node=q.front();
                q.pop();
                l.push_back(node->val);
                if(node->left)q.push(node->left);
                if(node->right)q.push(node->right);
            }ans.push_back(l);
        }
        reverse(ans.begin(),ans.end());
        return ans;
    }
};
