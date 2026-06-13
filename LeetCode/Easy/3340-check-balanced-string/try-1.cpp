/*
 * Problem #3340: Check Balanced String
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 08/04/2026, 22:37:20
 * Link: https://leetcode.com/problems/check-balanced-string/
 */

class Solution{
public:
    bool isBalanced(string num){
        int s=0;
        for(int i=0;i<num.size();i++){
            if(i%2==0){
                s+=num[i]-'0';
                }else s-=num[i]-'0';
            }
        if(s==0) return true;
        else return false;
    }
};
