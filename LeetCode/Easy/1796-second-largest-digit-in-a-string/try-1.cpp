/*
 * Problem #1796: Second Largest Digit in a String
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 02/01/2027, 20:05:17
 * Link: https://leetcode.com/problems/second-largest-digit-in-a-string/
 */

class Solution{
public:
    int secondHighest(string st){
        set<int>s;
        for(char c:st)if(isdigit(c))s.insert(c-'0');
        if(s.size()<2)return -1;
        vector<int>v(s.begin(),s.end());
        return v[v.size()-2];
    }
};
