/*
 * Problem : Desorting
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: C++23 (GCC 14-64, msys2)
 * Date: 30/07/2026, 11:58:08
 * Link: https://codeforces.com/contest/1853/problem/A
 */

#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n,m=INT_MAX;;
    cin>>n;
    vector<int> a(n);
    for(int i=0;i<n;i++)cin>>a[i];
    for(int i=0;i<n-1;i++)m = min(m,a[i+1]-a[i]);
    if(m<0)cout<<0<<"\n";
    else cout<<(m/2)+1<<"\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t = 1;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
