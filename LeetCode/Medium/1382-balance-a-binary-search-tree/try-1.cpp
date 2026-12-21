/*
 * Problem #1382: Balance a Binary Search Tree
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 22/12/2026, 03:37:17
 * Link: https://leetcode.com/problems/balance-a-binary-search-tree/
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
public:vector<int>a;
        void solve(TreeNode* r){
            if(!r)return;
            solve(r->left);
            a.push_back(r->val);
            solve(r->right);
        }
        TreeNode* solveBSt(int l,int r){
            if(l>r)return NULL;
            int m=l+(r-l)/2;
            TreeNode* n=new TreeNode(a[m]);
            n->left=solveBSt(l,m-1);
            n->right=solveBSt(m+1,r);
            return n;
        }
    TreeNode* balanceBST(TreeNode* root) {
        solve(root);
        int x=a.size()-1;
        return solveBSt(0,x);
    }
};
