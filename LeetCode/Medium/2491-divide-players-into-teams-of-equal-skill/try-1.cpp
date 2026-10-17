/*
 * Problem #2491: Divide Players Into Teams of Equal Skill
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 03/09/2026, 18:45:00
 * Link: https://leetcode.com/problems/divide-players-into-teams-of-equal-skill/
 */

class Solution {
public:
    long long dividePlayers(vector<int>& skill) {
        sort(skill.begin(),skill.end());
        int i=0,j=skill.size()-1;
        long long ans=0;
        while(i<j){
            if(skill[i]+skill[j]!=skill[0]+skill[skill.size()-1])return -1;
            ans+=skill[i]*skill[j],i++,j--;
        }
        return ans;
    }
};
