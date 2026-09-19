/*
 * Problem #2195: Append K Integers With Minimal Sum
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 15/09/2026, 01:12:18
 * Link: https://leetcode.com/problems/append-k-integers-with-minimal-sum/
 */

class Solution {
public:
    long long minimalKSum(vector<int>& nums, int k) {
        set<int>st(nums.begin(),nums.end());
        long long s=(long long)k*(k+1)/2,j=k;
        for(auto x:st){
            if(x<=j)s-=x,j++,s+=j;
            else break;
        }
        return s;
    }
};
