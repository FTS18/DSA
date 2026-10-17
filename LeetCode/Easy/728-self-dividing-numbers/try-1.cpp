/*
 * Problem #728: Self Dividing Numbers
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 14/10/2026, 17:44:21
 * Link: https://leetcode.com/problems/self-dividing-numbers/
 */

class Solution {
public:
    bool check(int n) {
        int c=n;
        while(c>0){
            int d=c%10;
            if(d==0||n%d!=0)return false;
            c=c/10;
        }return true;
    }
    vector<int> selfDividingNumbers(int l, int r) {
        vector<int>v;
        for(int i=l;i<=r;i++)if(check(i))v.push_back(i);
        return v;
    }
};
