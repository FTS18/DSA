/*
 * Problem #1791: Find Center of Star Graph
 * Difficulty: Easy
 * Submission: Try 2
 * status: Accepted
 * Language: cpp
 * Date: 02/01/2027, 02:32:57
 * Link: https://leetcode.com/problems/find-center-of-star-graph/
 */

class Solution{
public:
    int findCenter(vector<vector<int>>&e){
        return (e[0][0]==e[1][0]||e[0][0]==e[1][1])?e[0][0]:e[0][1];
    }
};
