/*
 * Problem : Crimson Triples
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: C++23 (GCC 14-64, msys2)
 * Date: 28/06/2026, 21:53:55
 * Link: https://codeforces.com/contest/2238/problem/B
 */

#include <iostream>
using namespace std;

void solve() {
    long long n, ans = 0;
    cin >> n;
    for (int i = 1; i <= n; i++) {
        long long c = n / i;
        ans += c * c;
    }
    cout << ans << "\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) solve();
    return 0;
}
