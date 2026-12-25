/*
 * Problem #2657: Find the Prefix Common Array of Two Arrays
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 25/12/2026, 05:39:20
 * Link: https://leetcode.com/problems/find-the-prefix-common-array-of-two-arrays/
 */

class Solution {
public:
    vector<int> findThePrefixCommonArray(vector<int>& A, vector<int>& B) {
        unordered_map<int,int>m;vector<int>ans(A.size());
        int c=0;
        for(int i=0;i<A.size();i++){
            if(++m[A[i]]==2)c++;
            if(++m[B[i]]==2)c++;
            ans[i]=c;
        }return ans;
    }
};
