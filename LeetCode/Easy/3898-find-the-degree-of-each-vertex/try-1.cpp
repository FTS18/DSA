/*
 * Problem #3898: Find the Degree of Each Vertex
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 17/12/2026, 15:15:21
 * Link: https://leetcode.com/problems/find-the-degree-of-each-vertex/
 */

class Solution {
public:
    vector<int> findDegrees(vector<vector<int>>& matrix) {
        vector<int>a(matrix.size(),0);
        for(int i=0;i<matrix.size();i++){
        int s=0;
        for(int j=0;j<matrix.size();j++)s+=matrix[i][j];
        a[i]=s;
        }return a;
    }
};
