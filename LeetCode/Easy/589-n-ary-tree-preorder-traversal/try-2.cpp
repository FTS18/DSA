/*
 * Problem #589: N-ary Tree Preorder Traversal
 * Difficulty: Easy
 * Submission: Try 2
 * status: Accepted
 * Language: cpp
 * Date: 03/09/2026, 18:08:47
 * Link: https://leetcode.com/problems/n-ary-tree-preorder-traversal/
 */

/*
// Definition for a Node.
class Node {
public:
    int val;
    vector<Node*> children;

    Node() {}

    Node(int _val) {
        val = _val;
    }

    Node(int _val, vector<Node*> _children) {
        val = _val;
        children = _children;
    }
};
*/

class Solution {
    vector<int>ans;
public:
    vector<int> preorder(Node* root) {
        if(root==NULL)return {};
        ans.push_back(root->val);
        for(auto n:root->children)preorder(n);
        return ans;
    }
};
