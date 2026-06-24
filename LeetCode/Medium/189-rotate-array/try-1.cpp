/*
 * Problem #189: Rotate Array
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 29/01/2026, 22:39:39
 * Link: https://leetcode.com/problems/rotate-array/
 */

class Solution {
public:
    void rotate(vector<int>& v, int k) {
        int n = v.size();
        k %= n;
        if (k == 0) return;

        v.insert(v.end(), v.begin(), v.end());      
        v.erase(v.begin(), v.begin() + (n - k));    
        v.erase(v.begin() + n, v.end());            
        }
};

