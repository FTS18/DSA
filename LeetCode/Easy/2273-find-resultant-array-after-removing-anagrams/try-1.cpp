/*
 * Problem #2273: Find Resultant Array After Removing Anagrams
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 04/02/2026, 00:42:22
 * Link: https://leetcode.com/problems/find-resultant-array-after-removing-anagrams/
 */

class Solution {
public:
    vector<string> removeAnagrams(vector<string>& words) {
        vector<string>v;
        string s;
        for(auto &i:words){
            string t=i;
            sort(i.begin(),i.end());
            if(s!=i){
                v.push_back(t);
                s=i;
            }
        }return v;
    }
};
