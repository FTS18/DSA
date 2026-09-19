/*
 * Problem #103: Binary Tree Zigzag Level Order Traversal
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 17/09/2026, 13:48:53
 * Link: https://leetcode.com/problems/binary-tree-zigzag-level-order-traversal/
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
    vector<vector<int>> zigzagLevelOrder(TreeNode* root) {
        vector<vector<int>>ans;
        if(root==NULL)return ans;
        queue<TreeNode*>q;
        q.push(root);
        bool ltr=true;
        while(!q.empty()){
            int s=q.size();
            vector<int>l;
            for(int i=0;i<s;i++){
                TreeNode* node=q.front();
                q.pop();
                l.push_back(node->val);
                if(node->left)q.push(node->left);
                if(node->right)q.push(node->right);
            }if(ltr==false)reverse(l.begin(),l.end());
            ltr=!ltr;
            ans.push_back(l);
        }return ans;
    }
};
