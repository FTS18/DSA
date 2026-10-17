/*
 * Problem #1647: Minimum Deletions to Make Character Frequencies Unique
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 12/09/2026, 12:26:49
 * Link: https://leetcode.com/problems/minimum-deletions-to-make-character-frequencies-unique/
 */

class Solution {
public:
    int minDeletions(string st){
        vector<int>v(26);
        for(char c:st)v[c-'a']++;
        set<int>s;
        int ans=0;
        for(int x:v){
            while(x>0&&s.count(x)){
                x--;
                ans++;
            }
            s.insert(x);
        }
        return ans;
    }
};
