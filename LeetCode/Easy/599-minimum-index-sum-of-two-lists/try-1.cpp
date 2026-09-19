/*
 * Problem #599: Minimum Index Sum of Two Lists
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 17/09/2026, 03:21:56
 * Link: https://leetcode.com/problems/minimum-index-sum-of-two-lists/
 */

class Solution {
public:
    vector<string> findRestaurant(vector<string>& list1, vector<string>& list2) {
        unordered_map<string,int>m;
        vector<string>ans;
        int x=INT_MAX,c=0;
        for(int i=0;i<list1.size();i++)m[list1[i]]=i;
        for(int i=0;i<list2.size();i++){
            if(m.count(list2[i])){
                c=i+m[list2[i]];
                if(c<x){
                    x=c;
                    ans={};
                    ans.push_back(list2[i]);
                }else if(c==x)ans.push_back(list2[i]);
            }
        }return ans;
    }
};
