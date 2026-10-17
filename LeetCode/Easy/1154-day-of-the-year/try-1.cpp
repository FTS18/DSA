/*
 * Problem #1154: Day of the Year
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 29/08/2026, 04:48:26
 * Link: https://leetcode.com/problems/day-of-the-year/
 */

class Solution {
public:
    int dayOfYear(string s) {
        int y=(s[0]-'0')*1000+(s[1]-'0')*100+(s[2]-'0')*10+s[3]-'0';
        int m=(s[5]-'0')*10+s[6]-'0';
        int d=(s[8]-'0')*10+s[9]-'0';
        int days[]={31,28,31,30,31,30,31,31,30,31,30,31};
        if((y%4==0&&y%100!=0)||(y%400==0))days[1]++;
        for(int i=0;i<m-1;i++)d+=days[i];
        return d;
    }
};
