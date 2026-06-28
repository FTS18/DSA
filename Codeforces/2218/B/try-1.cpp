/*
 * Problem : The 67th 6-7 Integer Problem
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: C++17 (GCC 7-32)
 * Date: 07/04/2026, 18:07:54
 * Link: https://codeforces.com/contest/2218/problem/B
 */

#include <iostream>
using namespace std;
int main(){
    int t,a,b,c,d,e,f,g,m,s;
    cin>>t;
    while(t--){
        cin>>a>>b>>c>>d>>e>>f>>g;
        m = a;
        if(b > m) m = b;
        if(c > m) m = c;
        if(d > m) m = d;
        if(e > m) m = e;
        if(f > m) m = f;
        if(g > m) m = g;
        s = -(a+b+c+d+e+f+g) + m+m;
        cout << s << endl;
    }
}
