/*
 * Problem #386: Lexicographical Numbers
 * Difficulty: Medium
 * Submission: Try 3
 * status: Accepted
 * Language: cpp
 * Date: 02/01/2027, 19:24:31
 * Link: https://leetcode.com/problems/lexicographical-numbers/
 */

class Solution{
public:
    vector<int>lexicalOrder(int n){
        priority_queue<string,vector<string>,greater<string>>pq;
        for(int i=1;i<=n;i++)pq.push(to_string(i));
        vector<int>r;
        while(!pq.empty()){
            r.push_back(stoi(pq.top()));
            pq.pop();}
        return r;
    }
};
