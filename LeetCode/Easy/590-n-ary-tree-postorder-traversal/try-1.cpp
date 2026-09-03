/*
 * Problem #590: N-ary Tree Postorder Traversal
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 03/09/2026, 18:10:46
 * Link: https://leetcode.com/problems/n-ary-tree-postorder-traversal/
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
    vector<int> postorder(Node* root) {
        if(root==NULL)return{};
        for(auto n:root->children)postorder(n);
        ans.push_back(root->val);
        return ans;
    }
};
