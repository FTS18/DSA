/*
 * Problem #3069: Distribute Elements Into Two Arrays I
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 20/08/2026, 16:37:24
 * Link: https://leetcode.com/problems/distribute-elements-into-two-arrays-i/
 */

class Solution {
public:
    vector<int> resultArray(vector<int>& n) {
        vector<int>a1={n[0]},a2={n[1]};
        for(int i=2;i<n.size();i++){
            (a1.back()>a2.back())?a1.push_back(n[i]):a2.push_back(n[i]);
        }
        for(int x:a2)a1.push_back(x);
        return a1;
    }
};
