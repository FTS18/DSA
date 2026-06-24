/*
 * Problem #2256: Minimum Average Difference
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 14/06/2026, 19:34:24
 * Link: https://leetcode.com/problems/minimum-average-difference/
 */

class Solution{
public:
	int minimumAverageDifference(vector<int>&nums){
		int n=nums.size();
		if(n==1)return 0;
		long long s=0,e=0,avg=0,min_avg=INT_MAX;
		int ans=0;
		for(int i=0;i<n;i++)e+=nums[i];
		for(int i=0;i<n;i++){
			avg=abs((s+nums[i])/(i+1));
			if(i!=n-1)avg=abs((s+nums[i])/(i+1)-(e-nums[i])/(n-i-1));
			avg<min_avg?(min_avg=avg,ans=i):0;
			s+=nums[i];
			e-=nums[i];
		}
		return ans;
	}
};
