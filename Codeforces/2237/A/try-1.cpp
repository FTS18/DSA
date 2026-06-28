/*
 * Problem : Destroying Towers
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: C++23 (GCC 14-64, msys2)
 * Date: 18/06/2026, 20:32:11
 * Link: https://codeforces.com/contest/2237/problem/A
 */

#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin >> n;
    long long t = 0;
    vector<int> a(n);
    int m = INT_MAX;
    for (int i = 0; i < n; i++) {
        cin >> a[i];
        m=min(m,a[i]);
        t+=m;
    }
    cout << t << "\n";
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
