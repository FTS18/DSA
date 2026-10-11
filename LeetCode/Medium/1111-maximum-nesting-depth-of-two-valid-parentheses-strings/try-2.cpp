/*
 * Problem #1111: Maximum Nesting Depth of Two Valid Parentheses Strings
 * Difficulty: Medium
 * Submission: Try 2
 * status: Accepted
 * Language: cpp
 * Date: 30/09/2026, 18:48:07
 * Link: https://leetcode.com/problems/maximum-nesting-depth-of-two-valid-parentheses-strings/
 */

class Solution {
public:
    vector<int> maxDepthAfterSplit(string seq) {
        vector<int>ans(seq.size(),0);
        int d=0;
        for(int i=0;i<seq.size();i++){
            if(seq[i]=='('){
                d++;
                ans[i]=d%2;
            }else{
                ans[i]=d%2;
                d--;
            }
        }return ans;
    }
};
