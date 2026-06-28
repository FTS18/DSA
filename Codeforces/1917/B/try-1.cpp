/*
 * Problem : Erase First or Second Letter
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: C++23 (GCC 14-64, msys2)
 * Date: 10/06/2026, 08:35:19
 * Link: https://codeforces.com/contest/1917/problem/B
 */

#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin >> n;
    string s;
    cin >> s;
    long long ans = 0;
    set<char> v;
    for (int i = 0; i < n; i++) {
        v.insert(s[i]);
        ans += v.size();
    }
    cout << ans << "\n";
}

int main() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(NULL);
    int t = 1;
    std::cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
