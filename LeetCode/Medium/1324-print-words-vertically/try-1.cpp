/*
 * Problem #1324: Print Words Vertically
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 22/09/2026, 16:07:25
 * Link: https://leetcode.com/problems/print-words-vertically/
 */

class Solution {
public:
    vector<string> printVertically(string s) {
        vector<string>words;
        stringstream ss(s);
        string w;
        int m=0;
        while(ss>>w){
            m=max(m,(int)w.size());
            words.push_back(w);
        }
        int n=words.size();
        vector<string>ans(m,string(n,' '));
        for(int i=0;i<n;i++){
            for(int j=0;j<words[i].size();j++){
                ans[j][i]=words[i][j];
            }
        }
        for(int i=0;i<m;i++) {
            for(int j=n-1;j>=0;j--){
                if(isalpha(ans[i][j]))break;
                ans[i].pop_back();
            }
        }
        return ans;
    }
};
