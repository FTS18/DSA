/*
 * Problem #3005: Count Elements With Maximum Frequency
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 03/02/2026, 23:53:25
 * Link: https://leetcode.com/problems/count-elements-with-maximum-frequency/
 */

class Solution {
public:
    int maxFrequencyElements(vector<int>& z) {
        unordered_map<int,int>m;
        for(auto &i:z) m[i]++;
        vector<pair<int,int>> v(m.begin(), m.end());  
        sort(v.begin(), v.end(), [](auto &a, auto &b){
            return a.second > b.second;
        });
        int c=v[0].second,d=0;
        for(auto &i:v){
            if(i.second==c){
                d+=i.second;
            }
        }return d;
    }
};
