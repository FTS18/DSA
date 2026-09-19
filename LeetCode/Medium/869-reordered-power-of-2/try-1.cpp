/*
 * Problem #869: Reordered Power of 2
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 13/09/2026, 19:52:16
 * Link: https://leetcode.com/problems/reordered-power-of-2/
 */

class Solution {
public:
    bool reorderedPowerOf2(int n) {
        string s=to_string(n);
        sort(s.begin(), s.end());
        for (long long p=1;p<=INT_MAX;p*=2) {
            string t=to_string(p);
            sort(t.begin(),t.end());
            if(s==t)return true;
        }
        return false;
    }
};
