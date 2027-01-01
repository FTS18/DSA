/*
 * Problem #3964: Minimum Lights to Illuminate a Road
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 02/01/2027, 01:50:06
 * Link: https://leetcode.com/problems/minimum-lights-to-illuminate-a-road/
 */

class Solution{
public:
    int minLights(vector<int>&lights){
        int n=lights.size();
        vector<int>diff(n,0);
        for(int i=0;i<n;i++){
            int v=lights[i];
            if(v>0){
                int l=max(0,i-v),r=min(n-1,i+v);
                diff[l]+=1;
                if(r+1<n)diff[r+1]-=1;
            }
        }
        int b=0;
        int cvrg=0;
        for(int i=0;i<n;i++){
            cvrg+=diff[i];
            if(cvrg<=0){
                b+=1,cvrg+=1;
                int x=i+3;
                if(x<n)diff[x]-=1;
            }
        }
        return b;
    }
};
