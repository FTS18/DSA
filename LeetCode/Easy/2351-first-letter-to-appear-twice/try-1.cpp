/*
 * Problem #2351: First Letter to Appear Twice
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 31/08/2026, 03:48:01
 * Link: https://leetcode.com/problems/first-letter-to-appear-twice/
 */

class Solution {
public:
    char repeatedCharacter(string s) {
        vector<int> arr(26,0);
        for(int i=0;i<s.size();i++){
            arr[s[i]-'a']++;
            if(arr[s[i]-'a']>1) return s[i];
        }
        return ' ';
    }
};
