/*
 * Problem #283: Move Zeroes
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 21/01/2026, 15:29:49
 * Link: https://leetcode.com/problems/move-zeroes/
 */

class Solution {
public:
    void moveZeroes(vector<int>& a) {
        int j=0;
        for (int i=0;i<a.size();i++){
            if (a[i]!=0){
                swap(a[i],a[j]);
                j++;
            }
        }
    }
};
