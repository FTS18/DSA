/*
 * Problem #623: Add One Row to Tree
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 26/12/2026, 19:07:16
 * Link: https://leetcode.com/problems/add-one-row-to-tree/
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
    TreeNode* addOneRow(TreeNode* root, int val, int depth) {
        if(depth==1){
            TreeNode* nr=new TreeNode(val);
            nr->left=root;
            return nr;
        }
        queue<TreeNode*>q;
        q.push(root);
        int d=1;
        while(d<depth-1){
            int n=q.size();
            for(int i=0;i<n;i++){
                TreeNode* curr=q.front();
                q.pop();
                if(curr->left)q.push(curr->left);
                if(curr->right)q.push(curr->right);
            }d++;
        }
        while(!q.empty()){
                TreeNode* curr=q.front();
                q.pop();
                TreeNode* l=curr->left;
                TreeNode* r=curr->right;
                curr->left=new TreeNode(val);
                curr->right=new TreeNode(val);
                curr->left->left=l;
                curr->right->right=r;
        }return root;
    }
};
