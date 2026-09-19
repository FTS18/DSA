/*
 * Problem #1161: Maximum Level Sum of a Binary Tree
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 17/09/2026, 19:51:30
 * Link: https://leetcode.com/problems/maximum-level-sum-of-a-binary-tree/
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
    int maxLevelSum(TreeNode* root){
        queue<TreeNode*>q;
        q.push(root);
        int mx=INT_MIN,ans=0,l=0;
        while(!q.empty()){
            int s=q.size(),sum=0;
            l++;
            for(int i=0;i<s;i++){
                TreeNode* n=q.front();
                q.pop();
                sum+=n->val;
                if(n->left)q.push(n->left);
                if(n->right)q.push(n->right);
            }
            if(sum>mx)mx=sum,ans=l;
        }
        return ans;
    }
};
