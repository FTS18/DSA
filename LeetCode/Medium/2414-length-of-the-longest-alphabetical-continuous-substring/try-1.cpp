/*
 * Problem #2414: Length of the Longest Alphabetical Continuous Substring
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 28/01/2026, 17:28:02
 * Link: https://leetcode.com/problems/length-of-the-longest-alphabetical-continuous-substring/
 */

class Solution {
public:
    int longestContinuousSubstring(string s) {
        int c=1,d=1;
        for(int i=0;i<s.size()-1;i++){
            if(int(s[i])==int(s[i+1])-1){
                c++;d=max(c,d);
            }else{
                c=1;
            }
        }return d;
    }
};
