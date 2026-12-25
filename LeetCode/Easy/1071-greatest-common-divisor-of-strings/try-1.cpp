/*
 * Problem #1071: Greatest Common Divisor of Strings
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 24/12/2026, 06:26:23
 * Link: https://leetcode.com/problems/greatest-common-divisor-of-strings/
 */

class Solution {
public:
    string gcdOfStrings(string str1, string str2) {
        if(str1+str2!=str2+str1)return "";
        return str1.substr(0,gcd(str1.size(),str2.size()));
    }
};
