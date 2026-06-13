/*
 * Problem #3838: Weighted Word Mapping
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 13/06/2026, 06:27:26
 * Link: https://leetcode.com/problems/weighted-word-mapping/
 */

class Solution {
public:
    string mapWordWeights(vector<string>& w, vector<int>& wt) {
        string a = "";
        vector<char> v1 = {
            'a', 'b', 'c', 'd', 'e', 'f', 'g', 'h', 'i', 'j', 'k', 'l', 'm', 
            'n', 'o', 'p', 'q', 'r', 's', 't', 'u', 'v', 'w', 'x', 'y', 'z'
        };        
        vector<char> v2 = {
            'z', 'y', 'x', 'w', 'v', 'u', 't', 's', 'r', 'q', 'p', 'o', 'n', 
            'm', 'l', 'k', 'j', 'i', 'h', 'g', 'f', 'e', 'd', 'c', 'b', 'a'
        };
        for (const string& s : w) {
            int t = 0;
            for (char c : s) {
                for (int i = 0; i < 26; i++) {
                    if (v1[i] == c) {
                        t += wt[i];
                        break;
                    }
                }
            }
            
            a.push_back(v2[t % 26]);
        }
        
        return a;
    }
};
