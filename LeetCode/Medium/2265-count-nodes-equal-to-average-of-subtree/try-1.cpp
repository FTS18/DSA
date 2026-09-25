/*
 * Problem #2265: Count Nodes Equal to Average of Subtree
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 25/09/2026, 10:07:18
 * Link: https://leetcode.com/problems/count-nodes-equal-to-average-of-subtree/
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
    int ans=0;
    void solve(TreeNode* root,int &s,int &c){
        if(root==NULL)return;
        int w=0,x=0,y=0,z=0;
        solve(root->left,w,x);
        solve(root->right,y,z);
        s=w+y+root->val;
        c=x+z+1;
        if(s/c==root->val)ans++;
    }
public:
    int averageOfSubtree(TreeNode* root) {
        int a=0,b=0;
        solve(root,a,b);
        return ans;
    }
};
