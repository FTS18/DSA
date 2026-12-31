/*
 * Problem #995: Minimum Number of K Consecutive Bit Flips
 * Difficulty: Hard
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 01/01/2027, 05:22:18
 * Link: https://leetcode.com/problems/minimum-number-of-k-consecutive-bit-flips/
 */

class Solution{
public:
    int minKBitFlips(vector<int>&a,int k){
        int n=a.size(),c=0,f=0;
        unordered_map<int,int>d;
        for(int i=0;i<n;i++){
            f^=d[i];
            if((a[i]^f)==0){
                if(i+k>n)return -1;
                f^=1,d[i+k]^=1,c++;
            }
        }
        return c;
    }
};
