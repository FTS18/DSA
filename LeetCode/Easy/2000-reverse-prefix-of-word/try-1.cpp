/*
 * Problem #2000: Reverse Prefix of Word
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 30/12/2026, 04:29:12
 * Link: https://leetcode.com/problems/reverse-prefix-of-word/
 */

class Solution {
public:
    string reversePrefix(string w, char ch) {
        int j=-1,l=0;
        for(int i=0;i<w.size();i++)if(w[i]==ch){j=i;break;}
        int r=j;
        if(j!=-1){
            while(l<r)swap(w[l],w[r]),l++,r--;
        }return w;
    }
};
