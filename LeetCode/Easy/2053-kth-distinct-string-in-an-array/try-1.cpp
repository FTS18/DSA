/*
 * Problem #2053: Kth Distinct String in an Array
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 02/01/2027, 01:59:38
 * Link: https://leetcode.com/problems/kth-distinct-string-in-an-array/
 */

class Solution{
public:
    string kthDistinct(vector<string>&a,int k){
        unordered_map<string,int>m;
        for(string s:a)m[s]++;
        for(string s:a){
            if(m[s]==1){
                k--;
                if(k==0)return s;
            }
        }return "";
    }
};
