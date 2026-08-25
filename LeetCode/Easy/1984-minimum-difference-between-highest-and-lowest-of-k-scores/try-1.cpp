/*
 * Problem #1984: Minimum Difference Between Highest and Lowest of K Scores
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 20/08/2026, 16:18:38
 * Link: https://leetcode.com/problems/minimum-difference-between-highest-and-lowest-of-k-scores/
 */

class Solution{
public:
    int minimumDifference(vector<int>&a,int k){
        sort(a.begin(),a.end());
        int ans=INT_MAX;
        for(int i=0;i+k-1<a.size();i++){
            ans=min(ans,a[i+k-1]-a[i]);
        }
        return ans;
    }
};
