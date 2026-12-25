/*
 * Problem #131: Palindrome Partitioning
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 25/12/2026, 05:21:03
 * Link: https://leetcode.com/problems/palindrome-partitioning/
 */

class Solution {
public:
bool checkpal(string&s,int l,int r){
    while(l<r){
        if(s[l]!=s[r])return false;
        l++,r--;
    }return true;
}
void solve(string&s,int l,vector<vector<string>>&ans,vector<string>&a){
    if(l==s.length()){
        ans.push_back(a);
        return;
    }
    for(int r=l;r<s.size();r++){
        if(checkpal(s,l,r)){
a.push_back(s.substr(l,r-l+1));
solve(s,r+1,ans,a);
a.pop_back();
        }
    }
}
    vector<vector<string>> partition(string s) {
        vector<vector<string>>ans;
        vector<string>a;
        solve(s,0,ans,a);
        return ans;
    }
};
