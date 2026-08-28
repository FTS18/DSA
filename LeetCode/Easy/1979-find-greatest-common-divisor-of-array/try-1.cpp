/*
 * Problem #1979: Find Greatest Common Divisor of Array
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 28/08/2026, 04:49:47
 * Link: https://leetcode.com/problems/find-greatest-common-divisor-of-array/
 */

class Solution{
public:
	int findGCD(vector<int>& nums){
		int mn=nums[0],mx=nums[0];
		for(int x:nums){
			mn=min(mn,x);
			mx=max(mx,x);
		}
		return gcd(mn, mx);
	}
};
