/*
 * Problem #2024: Maximize the Confusion of an Exam
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 31/12/2026, 09:29:37
 * Link: https://leetcode.com/problems/maximize-the-confusion-of-an-exam/
 */

class Solution{
    int solve(string&s,char t,int k){
        unordered_map<char,int>m;
        int l=0,ans=0;
        for(int r=0;r<s.size();r++){
            m[s[r]]++;
            while(m[t]>k)m[s[l]]--,l++;
            ans=max(r-l+1,ans);
        }
        return ans;
    }
public:
    int maxConsecutiveAnswers(string answerKey,int k){
        return max(solve(answerKey,'F',k),solve(answerKey,'T',k));
    }
};
