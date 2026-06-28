/*
 * Problem : Mr. Perfectly Fine
 * Difficulty: Easy
 * Submission: Try 2
 * status: Accepted
 * Language: C++23 (GCC 14-64, msys2)
 * Date: 10/06/2026, 18:50:20
 * Link: https://codeforces.com/contest/1829/problem/C
 */

#include <bits/stdc++.h>
using namespace std;
void solve() {
    int s,m=400001,n=400001,x=400001,r;
    cin>>s;
    while(s--){
        int a;string c;cin>>a>>c;
        if(c[0]=='1' && c[1]=='1') x=min(x,a);
        else if(c[0]=='1') m=min(m,a);
        else if(c[1]=='1') n=min(n,a);
    }
    r=min(x,m+n);
    if(r>=400001) cout<<-1<<"\n";
    else cout<<r<<"\n";
}
int main() {
    ios_base::sync_with_stdio(0);cin.tie(0);
    int t;cin>>t;
    while(t--) solve();
}
