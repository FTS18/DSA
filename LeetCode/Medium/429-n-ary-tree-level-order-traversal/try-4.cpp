/*
 * Problem #429: N-ary Tree Level Order Traversal
 * Difficulty: Medium
 * Submission: Try 4
 * status: Accepted
 * Language: cpp
 * Date: 17/09/2026, 03:45:01
 * Link: https://leetcode.com/problems/n-ary-tree-level-order-traversal/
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
public:
    vector<vector<int>> levelOrder(Node* root) {
        if(root==nullptr)return {};
        vector<vector<int>>v;
        queue<Node*>q;
        q.push(root);
        while(!q.empty()){
            int s=q.size();
            vector<int>l;
            for(int i=0;i<s;i++){
                Node* n=q.front();
                q.pop();
                l.push_back(n->val);
                for(auto i:n->children)if(i!=nullptr)q.push(i);
            }v.push_back(l);
        }return v;
    }
};
