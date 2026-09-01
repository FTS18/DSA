/*
 * Problem #414: Third Maximum Number
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 31/08/2026, 16:56:33
 * Link: https://leetcode.com/problems/third-maximum-number/
 */

class Solution {
public:
    int thirdMax(vector<int>& nums) {
        long long a=LLONG_MIN,b=LLONG_MIN,c=LLONG_MIN;
        int d=0;
        for(int x:nums){
            if(x==a||x==b||x==c) continue;
            d++;
            if(x>a){
                c=b;
                b=a;
                a=x;
            }
            else{
                if(x>b){
                    c=b;
                    b=x;
                }
                else{
                    if(x>c) c=x;
                }
            }
        }
        return d>=3?c:a;
    }
};
