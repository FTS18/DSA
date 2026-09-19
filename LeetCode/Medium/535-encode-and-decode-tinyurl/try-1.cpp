/*
 * Problem #535: Encode and Decode TinyURL
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 19/09/2026, 01:57:29
 * Link: https://leetcode.com/problems/encode-and-decode-tinyurl/
 */

class Solution {
    unordered_map<int, string> mp;
public:
    string encode(string longUrl) {
        int key = mp.size();
        mp[key] = longUrl;
        return "http://tinyurl.com/" + to_string(key);
    }
    string decode(string shortUrl) {
        return mp[stoi(shortUrl.substr(19))];
    }
};
// Your Solution object will be instantiated and called as such:
// Solution solution;
// solution.decode(solution.encode(url));
