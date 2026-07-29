/*
 * Problem : Line Trip
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: C++23 (GCC 14-64, msys2)
 * Date: 29/07/2026, 23:22:58
 * Link: https://codeforces.com/contest/1901/problem/A
 */

#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n,x,a,p=0,ans=0;
    cin>>n>>x;
    while(n--) { 
        cin>>a;
        ans=max(ans,a-p); 
        p=a; 
    }cout<<max(ans,2*(x-p))<<'\n';
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) solve();
    return 0;
}
