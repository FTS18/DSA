/*
 * Problem #1807: Evaluate the Bracket Pairs of a String
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 27/09/2026, 15:07:49
 * Link: https://leetcode.com/problems/evaluate-the-bracket-pairs-of-a-string/
 */

class Solution {
public:
    string evaluate(string s, vector<vector<string>>& k) {
        unordered_map<string,string>m;
        for(const auto& j:k)m[j[0]]=j[1];
        string r="";
        for(int i=0;i<s.size();i++){
            if(s[i]=='('){
                string x="";
                i++;
                while(i<s.size()&&s[i]!=')'){
                    x+=s[i];
                    i++;
                }
                if(m.count(x))r+=m[x];
                else r+='?';
            }else r+=s[i];
        }return r;
    }
};
