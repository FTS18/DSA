/*
 * Problem #496: Next Greater Element I
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 28/07/2026, 00:48:03
 * Link: https://leetcode.com/problems/next-greater-element-i/
 */

class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        unordered_map<int,int>sybau;
        int k=nums2.size();
        for (int i=0;i<k;i++) {
            int n=-1;
            for(int j=i+1;j<k;j++) {
                if(nums2[j]>nums2[i]){
                    n=nums2[j];
                    break;
                }
            }
            sybau[nums2[i]]=n;
        }
        
        vector<int>ans;
        for (int num:nums1) {
            ans.push_back(sybau[num]);
        }return ans;
    }
};
