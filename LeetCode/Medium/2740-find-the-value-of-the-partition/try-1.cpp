/*
 * Problem #2740: Find the Value of the Partition
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 29/08/2026, 03:09:12
 * Link: https://leetcode.com/problems/find-the-value-of-the-partition/
 */

class Solution{
public:
	int findValueOfPartition(vector<int>& nums){
		sort(nums.begin(),nums.end());
		int ans=INT_MAX;
		for(int i=1;i<nums.size();i++)ans=min(ans,nums[i]-nums[i-1]);
		return ans;
	}
};
