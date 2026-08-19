/*
 * Problem #412: Fizz Buzz
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 17/08/2026, 15:58:04
 * Link: https://leetcode.com/problems/fizz-buzz/
 */

class Solution {
public:
    vector<string> fizzBuzz(int n) {
        vector<string>r;
        r.reserve(n);
        for(int i=1;i<=n;i++){
            if(i%15==0)r.push_back("FizzBuzz");
            else if(i%3==0)r.push_back("Fizz");
            else if(i%5==0)r.push_back("Buzz");
            else r.push_back(to_string(i));
        }return r;
    }
};
