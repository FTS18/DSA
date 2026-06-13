/*
 * Problem : Convergence
 * Difficulty: Unknown
 * Submission: Try 2
 * status: WRONG_ANSWER
 * Language: C++23 (GCC 14-64, msys2)
 * Date: 08/06/2026, 10:51:39
 * Link: https://codeforces.com/contest/2232/problem/A
 */

#include <bits/stdc++.h>
using namespace std;
void solve() {
    int n;
    cin >> n;
    unordered_map<int, int> f;
    int m = 0;
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        f[x]++;
        m = max(m, f[x]);
    }
    int r = n - m;
    if (r % 2 == 0) {
        cout << r / 2 << "\n";
    } else {
        cout << (r / 2) + 1 << "\n";
    }
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
}
