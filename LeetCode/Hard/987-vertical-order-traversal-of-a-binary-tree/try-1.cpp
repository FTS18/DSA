/*
 * Problem #987: Vertical Order Traversal of a Binary Tree
 * Difficulty: Hard
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 20/09/2026, 04:28:16
 * Link: https://leetcode.com/problems/vertical-order-traversal-of-a-binary-tree/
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
    vector<vector<int>> verticalTraversal(TreeNode* root) {
        map<int,vector<pair<int,int>>> mp;
        queue<pair<TreeNode*,pair<int,int>>> q;
        q.push({root,{0,0}});
        while(q.size()){
            auto p=q.front(); q.pop();
            TreeNode* node=p.first;
            int col=p.second.first,row=p.second.second;
            mp[col].push_back({row,node->val});
            if(node->left) q.push({node->left,{col-1,row+1}});
            if(node->right) q.push({node->right,{col+1,row+1}});
        }
        vector<vector<int>> ans;
        for(auto &p:mp){
            sort(p.second.begin(),p.second.end());
            vector<int> v;
            for(auto &x:p.second) v.push_back(x.second);
            ans.push_back(v);
        }
        return ans;
    }
};
