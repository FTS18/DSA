/*
 * Problem #2833: Furthest Point From Origin
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 07/04/2026, 00:43:40
 * Link: https://leetcode.com/problems/furthest-point-from-origin/
 */

class Solution {
public:
    int furthestDistanceFromOrigin(string m) {
        int x=0,y=0,z=0,d=0;
        for(char i:m){
            if(i=='L') x++;
            else if(i=='R') y++;
            else if(i=='_') z++;
        }
        if(x>y){
            d=x-y;
        }else{
            d=y-x;
        }
        return d+z;
    }
};
