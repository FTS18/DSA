/*
 * Problem #386: Lexicographical Numbers
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 02/01/2027, 01:15:36
 * Link: https://leetcode.com/problems/lexicographical-numbers/
 */

class Solution{
public:
    vector<int>lexicalOrder(int n){
        vector<int>r;
        for(int a=1;a<=9&&a<=n;a++){
            r.push_back(a);
            for(int b=0;b<=9&&a*10+b<=n;b++){
                int v2=a*10+b;
                r.push_back(v2);
                for(int c=0;c<=9&&v2*10+c<=n;c++){
                    int v3=v2*10+c;
                    r.push_back(v3);
                    for(int d=0;d<=9&&v3*10+d<=n;d++){
                        int v4=v3*10+d;
                        r.push_back(v4);
                        for(int e=0;e<=9&&v4*10+e<=n;e++)r.push_back(v4*10+e);
                    }
                }
            }
        }
        return r;
    }
};
