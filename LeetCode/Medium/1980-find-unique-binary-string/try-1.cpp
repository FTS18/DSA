/*
 * Problem #1980: Find Unique Binary String
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 29/07/2026, 01:00:14
 * Link: https://leetcode.com/problems/find-unique-binary-string/
 */

class Solution {
public:
    string findDifferentBinaryString(vector<string>& nums) {
        unordered_set<int>s;
        for(string j:nums)s.insert(stoi(j,nullptr,2));
        for(int i=0;i<=nums.size();i++){
            if (s.find(i)==s.end()){
                string result=bitset<16>(i).to_string();
                return result.substr(16-nums.size());
            }
        }return "";
    }
};
