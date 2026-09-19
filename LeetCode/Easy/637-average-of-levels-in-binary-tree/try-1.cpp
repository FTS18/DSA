/*
 * Problem #637: Average of Levels in Binary Tree
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 15/09/2026, 01:39:07
 * Link: https://leetcode.com/problems/average-of-levels-in-binary-tree/
 */

class Solution {
public:
    vector<double> averageOfLevels(TreeNode* root) {
        vector<double> avg;
        if(!root) return avg;
        queue<TreeNode*> q;
        q.push(root);
        while(!q.empty()){
            int s=q.size();
            double sum=0; 
            for(int i=0;i<s;i++){
                TreeNode* node=q.front();
                q.pop();
                sum+=node->val;
                if(node->left)q.push(node->left);
                if(node->right)q.push(node->right);
            }
            avg.push_back(sum/s); 
        }
        return avg; 
    }
};
