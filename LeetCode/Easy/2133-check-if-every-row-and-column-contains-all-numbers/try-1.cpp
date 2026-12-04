/*
 * Problem #2133: Check if Every Row and Column Contains All Numbers
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 05/12/2026, 02:05:01
 * Link: https://leetcode.com/problems/check-if-every-row-and-column-contains-all-numbers/
 */

class Solution {
public:
    bool checkValid(vector<vector<int>>& matrix) {
            int n=matrix.size();
        for(int i=0;i<n;i++){
            vector<bool>row(n+1,false),col(n+1,false);
            for(int j=0;j<n;j++){
                int r=matrix[i][j],c=matrix[j][i];
                if(row[r])return false;
                if(col[c])return false;
                row[r]=true,col[c]=true;
            }
        }return true;
    }
};
