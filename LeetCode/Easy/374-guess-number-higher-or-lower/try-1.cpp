/*
 * Problem #374: Guess Number Higher or Lower
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 03/02/2026, 13:52:44
 * Link: https://leetcode.com/problems/guess-number-higher-or-lower/
 */

/** 
 * Forward declaration of guess API.
 * @param  num   your guess
 * @return 	     -1 if num is higher than the picked number
 *			      1 if num is lower than the picked number
 *               otherwise return 0
 * int guess(int num);
 */
class Solution {
public:
    int guessNumber(int n) {
        int l = 1;
        int r = n;
        int m;
        while (l <= r) {
            m = l + (r - l) / 2;
            int a = guess(m);
            if (a == 0) {
                 return m;
            } 
            else if (a == -1) {
                r = m - 1;
            } 
            else {
            l = m + 1;
            }
        }
        return -1;
    }
};

