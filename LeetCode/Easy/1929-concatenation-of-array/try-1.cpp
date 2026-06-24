/*
 * Problem #1929: Concatenation of Array
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 22/01/2026, 20:23:40
 * Link: https://leetcode.com/problems/concatenation-of-array/
 */

class Solution {
public:
    vector<int> getConcatenation(vector<int>& a) {
        int c=a.size();
        a.resize(2 * a.size());
        for(int i=0;i<a.size();i++){
            if(a[i]==0){
                a[i]=a[i-c];
            }
        }
        return a;
    }
};
