/*
 * Problem #535: Encode and Decode TinyURL
 * Difficulty: Medium
 * Submission: Try 4
 * status: Accepted
 * Language: cpp
 * Date: 19/09/2026, 02:07:41
 * Link: https://leetcode.com/problems/encode-and-decode-tinyurl/
 */

class Solution {
    vector<string> v;
public:
    Solution() {
        ios_base::sync_with_stdio(false);
        cin.tie(NULL);
    }
    string encode(string longUrl) {
        v.push_back(longUrl);
        return to_string(v.size()-1);
    }
    string decode(string shortUrl) {
        return v[stoi(shortUrl)];
    }
};
// Your Solution object will be instantiated and called as such:
// Solution solution;
// solution.decode(solution.encode(url));
