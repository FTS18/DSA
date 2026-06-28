/*
 * Problem : Duck Surplus
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: C++23 (GCC 14-64, msys2)
 * Date: 18/06/2026, 21:24:38
 * Link: https://codeforces.com/contest/2237/problem/C
 */

#include <bits/stdc++.h>
 
using namespace std;
using LL = long long;
 
void solve() {
    int n;
    cin >> n;
    vector<LL> a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    
    int k = 0; 
    for (int i = 0; i < n - 1; i++) {
        if (a[i] > a[i + 1]) {
            LL l = a[i];
            LL r = a[i + 1];
            a[i] = r;
            a[i + 1] = l + r;
            i = max(-1, k - 1);
        } else {
            k = max(k, i);
        }
    }
    
    LL ans = *max_element(a.begin(), a.end());
    cout << ans << "\n";
}
 
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    if (cin >> t) {
        while (t--) {
            solve();
        }
    }
    return 0;
}
