/*
 * Problem #1423: Maximum Points You Can Obtain from Cards
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 13/09/2026, 20:21:43
 * Link: https://leetcode.com/problems/maximum-points-you-can-obtain-from-cards/
 */

class Solution {
public:
    int maxScore(vector<int>& a,int k){
        int n=a.size(),ans=0;
        for(int i=0;i<k;i++)ans+=a[i];
        int sum=ans;
        for(int i=0;i<k;i++){
            sum-=a[k-1-i];
            sum+=a[n-1-i];
            ans=max(ans,sum);
        }
        return ans;
    }
};
