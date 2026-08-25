/*
 * Problem #2616: Minimize the Maximum Difference of Pairs
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 25/08/2026, 15:25:39
 * Link: https://leetcode.com/problems/minimize-the-maximum-difference-of-pairs/
 */

class Solution {
public:
    int minimizeMax(vector<int>& n,int p) {
        sort(n.begin(),n.end());
        int l=0,r=n[n.size()-1]-n[0];
        while(l<r){
            int mid=l+(r-l)/2,c=0;
            for(int i=0;i<n.size()-1;i++)if(n[i+1]-n[i]<=mid)c++,i++;
            (c>=p)?r=mid:l=mid+1;
        }return l;
    }
};
