/*
 * Problem #2264: Largest 3-Same-Digit Number in String
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 28/01/2026, 16:48:57
 * Link: https://leetcode.com/problems/largest-3-same-digit-number-in-string/
 */

class Solution {
public:
    string largestGoodInteger(string num) {
        string c = "";
        int d=0;
        for (int i = 0; i < num.size() - 2; i++) {
            if (num[i] == num[i + 1] && num[i + 1] == num[i + 2]) {
                if (num[i]=='0'){
                    c= "000";
                }
                d=max(stoi(num.substr(i, 3)), d);
            }
        }
        if(d==0){
            return c;
        }
        return to_string(d);
    }
};
