/*
 * Problem #2196: Create Binary Tree From Descriptions
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 16/09/2026, 02:32:28
 * Link: https://leetcode.com/problems/create-binary-tree-from-descriptions/
 */

class Solution {
public:
    TreeNode* createBinaryTree(vector<vector<int>>& d) {
        unordered_map<int, TreeNode*>m;
        unordered_set<int> pset,cset;
        for(auto x:d){
            int a=x[0],b=x[1],c=x[2];
            if(!m[a])m[a]=new TreeNode(a);
            if(!m[b])m[b]=new TreeNode(b);
            (c)?(m[a]->left=m[b]):(m[a]->right=m[b]);
            pset.insert(a);
            cset.insert(b);
        }
        for(auto x:pset)if(!cset.count(x))return m[x];
        return NULL;
    }
};
