/*
 * Problem #3025: Find the Number of Ways to Place People I
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 08/09/2026, 10:14:37
 * Link: https://leetcode.com/problems/find-the-number-of-ways-to-place-people-i/
 */

class Solution {
public:
    int numberOfPairs(vector<vector<int>>& p) {
        sort(p.begin(),p.end(),[](const vector<int>& a, const vector<int>& b) {
            if(a[0]==b[0])return a[1]>b[1];
            return a[0]<b[0];
        });
        int c=0;
        for(int i=0;i<p.size();i++){
            int my=INT_MIN;
            for(int j=i+1;j<p.size();j++){
                if(p[i][1]>=p[j][1]){
                    if(p[j][1]>my){
                        c++;
                        my=p[j][1];
                    }
                }
            }
        }return c;
    }
};
