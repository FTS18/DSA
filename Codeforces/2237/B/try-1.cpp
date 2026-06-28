/*
 * Problem : Annoying the Ghost
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: C++23 (GCC 14-64, msys2)
 * Date: 18/06/2026, 21:48:39
 * Link: https://codeforces.com/contest/2237/problem/B
 */

#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n; cin >> n;
    vector<int> a(n), b(n);
    for (int i = 0; i < n; i++) cin >> a[i];
    for (int i = 0; i < n; i++) cin >> b[i];
    long long ans = 0;
    for (int i = 0; i < n; i++) {
        int p = -1;
        for (int j = 0; j < a.size(); j++) {
            if (a[j] <= b[i]) {
                p = j;
                break;
            }
        }
        if (p == -1) { 
            cout << "-1\n"; 
            return; 
        }
        ans += p;
        a.erase(a.begin() + p);
    }
    cout << ans << "\n";
}

int main() {
    ios::sync_with_stdio(0); cin.tie(0);
    int t; cin >> t;
    while (t--) solve();
}
