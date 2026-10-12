/*
 * Problem #1605: Find Valid Matrix Given Row and Column Sums
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 22/09/2026, 18:49:57
 * Link: https://leetcode.com/problems/find-valid-matrix-given-row-and-column-sums/
 */

class Solution {
public:
    vector<vector<int>> restoreMatrix(vector<int>& r, vector<int>& c) {
        vector<vector<int>>v(r.size(),vector<int>(c.size(),0));
        for(int i=0;i<r.size();i++){ 
            for(int j=0;j<c.size();j++){
                v[i][j]=min(r[i],c[j]);
                r[i]-=v[i][j];
                c[j]-=v[i][j];
            }   
        }return v;
    }
};
