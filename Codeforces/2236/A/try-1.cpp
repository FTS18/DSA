/*
 * Problem : Games on the Train
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: C++23 (GCC 14-64, msys2)
 * Date: 12/06/2026, 20:30:17
 * Link: https://codeforces.com/contest/2236/problem/A
 */

#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n,c=0,k=0;
    cin >> n;
    vector<int> a(n);
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
        c=max(a[i],c);
    }
    for(int i=0;i<n;i++){
        a[i]=c+1-a[i];
        k=max(a[i],k);
    }
    cout<<k<<"\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--) {
        solve();
    }

    return 0;
}
