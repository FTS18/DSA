/*
 * Problem #3746: Minimum String Length After Balanced Removals
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: java
 * Date: 27/12/2026, 21:56:47
 * Link: https://leetcode.com/problems/minimum-string-length-after-balanced-removals/
 */

class Solution {
    public int minLengthAfterRemovals(String s) {
        int a=0;
        int b=0;
        for(int i=0;i<s.length();i++){
            if(s.charAt(i)=='a')a++;
            else b++;
        }return Math.abs(b-a);
    }
}
