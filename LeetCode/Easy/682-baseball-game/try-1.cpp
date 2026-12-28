/*
 * Problem #682: Baseball Game
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 28/12/2026, 23:10:08
 * Link: https://leetcode.com/problems/baseball-game/
 */

class Solution {
public:
    int calPoints(vector<string>& operations) {
        vector<int> r;
        for (auto& o:operations) {
        int n=r.size()-1;
            if(o=="C")r.pop_back();
            else if(o=="D")r.push_back(2*r[n]);
            else if(o=="+")r.push_back(r[n]+r[n-1]);
            else r.push_back(stoi(o));
        }
        return accumulate(r.begin(),r.end(),0);
    }
};
