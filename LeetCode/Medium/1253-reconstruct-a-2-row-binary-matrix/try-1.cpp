/*
 * Problem #1253: Reconstruct a 2-Row Binary Matrix
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 22/09/2026, 18:14:24
 * Link: https://leetcode.com/problems/reconstruct-a-2-row-binary-matrix/
 */

class Solution {
public:
    vector<vector<int>> reconstructMatrix(int u, int l, vector<int>& n) {
        vector<int>r1(n.size(),0);
        vector<int>r2(n.size(),0);
        for(int i=0;i<n.size();i++){
            if(n[i]==2){
                r1[i]=1,r2[i]=1;
                u--,l--;
            }
        }for(int i=0;i<n.size();i++){
            if(n[i]==1){
                if(u>0){
                    r1[i]=1,u--;
                }
                else {
                    r2[i]=1,l--;
                }
            }
        }
        if(u==0&&l==0)return {r1,r2};
        return {};        
    }
};
