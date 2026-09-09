/*
 * Problem #129: Sum Root to Leaf Numbers
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 10/09/2026, 00:52:10
 * Link: https://leetcode.com/problems/sum-root-to-leaf-numbers/
 */

class Solution {
public:
    void solve(TreeNode* root,int num,vector<int>& v){
        if(!root)return;
        num=num*10+root->val;
        if(!root->left&&!root->right){
            v.push_back(num);
            return;
        }
        solve(root->left,num,v);
        solve(root->right,num,v);
    }
    int sumNumbers(TreeNode* root){
        vector<int>v;
        solve(root,0,v);
        int ans=0;
        for(int x:v)ans+=x;
        return ans;
    }
};
