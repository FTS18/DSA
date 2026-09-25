/*
 * Problem #2583: Kth Largest Sum in a Binary Tree
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 25/09/2026, 10:21:16
 * Link: https://leetcode.com/problems/kth-largest-sum-in-a-binary-tree/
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
    long long kthLargestLevelSum(TreeNode* root, int k) {
        queue<TreeNode*>q;
        q.push(root);
        vector<long long>v;
        while(!q.empty()){
            int n=q.size();
            long long s=0;
            while(n--){
                TreeNode* a=q.front();
                q.pop();
                s+=a->val;
                if(a->left)q.push(a->left);
                if(a->right)q.push(a->right);
            }v.push_back(s);
        }
        if(v.size()<k)return -1;
        else{
            sort(v.rbegin(),v.rend());
            return v[k-1];
        }
    }
};
