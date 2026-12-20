/*
 * Problem #904: Fruit Into Baskets
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 20/12/2026, 18:31:07
 * Link: https://leetcode.com/problems/fruit-into-baskets/
 */

class Solution {
public:
    int totalFruit(vector<int>& fruits) {
        unordered_map<int,int>m;
        int l=0,r=0,ans=0,n=fruits.size();
        while(r<n){
            m[fruits[r]]++;
            while(m.size()>2){
                m[fruits[l]]--;
                if(m[fruits[l]]==0)m.erase(fruits[l]);
                l++;
            }ans=max(ans,r-l+1),r++;
        }return ans;
    }
};
