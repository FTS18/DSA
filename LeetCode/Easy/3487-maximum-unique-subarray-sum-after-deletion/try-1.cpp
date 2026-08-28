/*
 * Problem #3487: Maximum Unique Subarray Sum After Deletion
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 29/08/2026, 03:43:34
 * Link: https://leetcode.com/problems/maximum-unique-subarray-sum-after-deletion/
 */

class Solution{
public:
	int maxSum(vector<int>& nums){
		unordered_set<int> s;
		int sum=0,mx=INT_MIN;
		for(int x:nums){mx=max(mx,x);if(x>0&&s.find(x)==s.end())s.insert(x),sum+=x;}
		if(sum!=0)return sum;
        else return mx;
    }
};
