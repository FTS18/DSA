/*
 * Problem #1980: Find Unique Binary String
 * Difficulty: Medium
 * Submission: Try 3
 * status: Accepted
 * Language: cpp
 * Date: 29/07/2026, 01:10:38
 * Link: https://leetcode.com/problems/find-unique-binary-string/
 */

class Solution {
public:
    string findDifferentBinaryString(vector<string>& nums) {
        unordered_set<int>s;
        for(string j:nums)s.insert(stoi(j,nullptr,2));
        for(int i=0;i<=nums.size();i++){
            if (s.find(i)==s.end()){
                string r="";
                int num=i;
                for(int k=0;k<nums.size();k++){r=to_string(num%2)+r;num/=2;}
                return r;
            }
        }return "";
    }
};
