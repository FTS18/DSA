/*
 * Problem #3986: Number of Elapsed Seconds Between Two Times
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 15/07/2026, 13:33:27
 * Link: https://leetcode.com/problems/number-of-elapsed-seconds-between-two-times/
 */

class Solution{
public:
    int t(string s){
        return ((s[0]-'0')*10+s[1]-'0')*3600+((s[3]-'0')*10+s[4]-'0')*60+(s[6]-'0')*10+s[7]-'0';
    }
    int secondsBetweenTimes(string a,string b){return t(b)-t(a);}
};
