/*
 * Problem #535: Encode and Decode TinyURL
 * Difficulty: Medium
 * Submission: Try 2
 * status: Accepted
 * Language: cpp
 * Date: 19/09/2026, 01:59:37
 * Link: https://leetcode.com/problems/encode-and-decode-tinyurl/
 */

class Solution {
    vector<string> v;
public:
    string encode(string longUrl) {
        v.push_back(longUrl);
        return "http://tinyurl.com/"+to_string(v.size()-1);
    }
    string decode(string shortUrl){return v[stoi(shortUrl.substr(19))];}
};
// Your Solution object will be instantiated and called as such:
// Solution solution;
// solution.decode(solution.encode(url));
