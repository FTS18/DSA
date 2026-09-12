/*
 * Problem #559: Maximum Depth of N-ary Tree
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 12/09/2026, 13:02:06
 * Link: https://leetcode.com/problems/maximum-depth-of-n-ary-tree/
 */

class Solution {
public:
    int maxDepth(Node* root){
        if(root==NULL)return 0;
        int c=0;
        for(auto i:root->children)c=max(c,maxDepth(i));
        return 1+c;
    }
};
