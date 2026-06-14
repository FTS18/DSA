/*
 * Problem #3931: Check Adjacent Digit Differences
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 14/06/2026, 18:50:30
 * Link: https://leetcode.com/problems/check-adjacent-digit-differences/
 */

class Solution {
public:
    bool isAdjacentDiffAtMostTwo(string s) {
        for(int i=0;i<s.size()-1;i++){
            if(abs(s[i]-s[i+1])>=3) return false;
        }return true;
    }
};
