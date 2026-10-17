/*
 * Problem #3211: Generate Binary Strings Without Adjacent Zeros
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 14/10/2026, 17:17:47
 * Link: https://leetcode.com/problems/generate-binary-strings-without-adjacent-zeros/
 */

class Solution {
public:
    void backtrack(int n,string& x,vector<string>&v){
        if(x.length()==n){
            v.push_back(x);
            return;
        }
        x.push_back('1');
        backtrack(n,x,v);
        x.pop_back();
        if(x.empty()||x[x.size()-1]=='1'){
        x.push_back('0');
        backtrack(n,x,v);
        x.pop_back();
        }
    }
    vector<string> validStrings(int n) {
        vector<string>v;
        string x="";
        backtrack(n,x,v);
        return v;
    }
};
