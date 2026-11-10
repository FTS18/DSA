/*
 * Problem #17: Letter Combinations of a Phone Number
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 11/11/2026, 02:31:26
 * Link: https://leetcode.com/problems/letter-combinations-of-a-phone-number/
 */

class Solution {
public:
void solve(string d,string o,int i,vector<string>&ans,vector<string>m){
    if(i==d.length()){
        ans.push_back(o);
        return;}
        int num=d[i]-'0';
        string val=m[num];
    for(int j=0;j<val.length();j++){
        o.push_back(val[j]);
        solve(d,o,i+1,ans,m);
        o.pop_back();
    }
}
    vector<string> letterCombinations(string d) {
        if(d.empty())return {};
        string o="";
        vector<string>ans,m={"","","abc","def","ghi","jkl","mno","pqrs","tuv","wxyz"};
        solve(d,o,0,ans,m);
        return ans;
    }
};
