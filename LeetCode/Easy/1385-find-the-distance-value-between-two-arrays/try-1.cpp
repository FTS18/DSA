/*
 * Problem #1385: Find the Distance Value Between Two Arrays
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 05/11/2026, 18:50:50
 * Link: https://leetcode.com/problems/find-the-distance-value-between-two-arrays/
 */

class Solution {
public:
    int findTheDistanceValue(vector<int>& arr1, vector<int>& arr2, int d) {int c=0;
        for(int i=0;i<arr1.size();i++){
        bool b=true;
            for(int j=0;j<arr2.size();j++)if(abs(arr1[i]-arr2[j])<=d){b=false;break;}
            if(b)c++;
        }return c;
    }
};
