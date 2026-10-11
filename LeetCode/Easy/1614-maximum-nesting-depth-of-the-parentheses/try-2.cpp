/*
 * Problem #1614: Maximum Nesting Depth of the Parentheses
 * Difficulty: Easy
 * Submission: Try 2
 * status: Accepted
 * Language: cpp
 * Date: 28/09/2026, 23:25:36
 * Link: https://leetcode.com/problems/maximum-nesting-depth-of-the-parentheses/
 */

class Solution {
public:
    int maxDepth(string s) {

        int c=0;
        int ans=0;
        for(char t:s) {
            if(t=='(') {
                c++;
                ans=max(ans,c);
            }
            else if(t==')')c--;
        }
        return ans;
    }
};
