/*
 * Problem #605: Can Place Flowers
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 11/02/2026, 00:39:18
 * Link: https://leetcode.com/problems/can-place-flowers/
 */

class Solution{
public:
    int c=0,i=0;

    void x(vector<int>& f){
        c++;
        f[i]=1;
    }

    bool canPlaceFlowers(vector<int>& f,int n){
        c=0;
        for(i=0;i<f.size();i++){
            if(f.size()==1&&f[i]==0) x(f);
            else if(i==0){
                if(f[i]==0&&f[i+1]==0) x(f);
            }
            else if(i==f.size()-1){
                if(f[i]==0&&f[i-1]==0) x(f);
            }
            else{
                if(f[i]==0&&f[i-1]==0&&f[i+1]==0) x(f);
            }
            if(c>=n)return true;
        }
        return c>=n;
    }
};

