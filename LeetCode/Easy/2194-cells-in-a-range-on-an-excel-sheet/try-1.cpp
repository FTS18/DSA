/*
 * Problem #2194: Cells in a Range on an Excel Sheet
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 03/10/2026, 18:47:27
 * Link: https://leetcode.com/problems/cells-in-a-range-on-an-excel-sheet/
 */

class Solution {
public:
    vector<string> cellsInRange(string s) {
        vector<string>v;
        char w=s[0],x=s[1],y=s[3],z=s[4];
        for(char c=w;c<=y;c++){
            for(char r=x;r<=z;r++){
                v.push_back({c,r});
            }
        }return v;
    }
};
