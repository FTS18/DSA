/*
 * Problem #1386: Cinema Seat Allocation
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 20/08/2026, 14:40:22
 * Link: https://leetcode.com/problems/cinema-seat-allocation/
 */

class Solution {
public:
    int maxNumberOfFamilies(int n, vector<vector<int>>& r) {
        unordered_map<int,vector<int>> m;
        for(auto x:r) m[x[0]].push_back(x[1]);
        int ans=2*n;
        for(auto x:m) {
            int a=1,b=1,c=1;
            for(int s:x.second) {
                if(s>=2&&s<=5) a=0;
                if(s>=4&&s<=7) b=0;
                if(s>=6&&s<=9) c=0;
            }
            if(a&&c) continue;
            if(a||b||c) ans--;
            else ans-=2;
        }
        return ans;
    }
};
