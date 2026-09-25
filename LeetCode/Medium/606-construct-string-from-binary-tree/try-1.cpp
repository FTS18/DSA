/*
 * Problem #606: Construct String from Binary Tree
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 21/09/2026, 20:05:55
 * Link: https://leetcode.com/problems/construct-string-from-binary-tree/
 */

class Solution {
public:
    string tree2str(TreeNode* root) {
        if(root==NULL){
            return "";
        }
        string s=to_string(root->val);
        if(root->left==NULL&&root->right==NULL){
            return s;
        }
        if(root->left&&root->right==NULL){
            return s+"("+tree2str(root->left)+")";
        }
        if(root->left==NULL&&root->right){
            return s+"()("+tree2str(root->right)+")";
        }
        return s+"("+tree2str(root->left)+")("+tree2str(root->right)+")";
    }
};
