/*
 * Problem #133: Clone Graph
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 29/12/2026, 13:27:10
 * Link: https://leetcode.com/problems/clone-graph/
 */

/*
// Definition for a Node.
class Node {
public:
    int val;
    vector<Node*> neighbors;
    Node() {
        val = 0;
        neighbors = vector<Node*>();
    }
    Node(int _val) {
        val = _val;
        neighbors = vector<Node*>();
    }
    Node(int _val, vector<Node*> _neighbors) {
        val = _val;
        neighbors = _neighbors;
    }
};
*/

class Solution {
    unordered_map<Node*,Node*>m;
public:
    Node* cloneGraph(Node* n) {
        if(!n)return NULL;
        if(m.count(n))return m[n];
        Node* c=new Node(n->val);
        m[n]=c;
        for(auto x:n->neighbors)c->neighbors.push_back(cloneGraph(x));
        return c;
    }
};
