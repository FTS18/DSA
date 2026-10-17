/*
 * Problem #508: Most Frequent Subtree Sum
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 17/10/2026, 04:05:21
 * Link: https://leetcode.com/problems/most-frequent-subtree-sum/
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
    unordered_map<int,int>m;
    int f(TreeNode* node,int& s){
        if(node==NULL)return 0;
        s=node->val+f(node->left,s)+f(node->right,s);
        m[s]++;
        return s;
    }
    vector<int> findFrequentTreeSum(TreeNode* root) {
        vector<int>v;
        int s=0,mx=INT_MIN;
        f(root,s);
        for(auto& i:m)mx=max(i.second,mx);
        for(auto& i:m)if(i.second==mx)v.push_back(i.first);
        return v;
    }
};
