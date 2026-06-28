/*
 * Problem : AI Project Development
 * Difficulty: Easy
 * Submission: Try 2
 * status: Accepted
 * Language: C++23 (GCC 14-64, msys2)
 * Date: 09/06/2026, 20:50:00
 * Link: https://codeforces.com/contest/2233/problem/A
 */

#include <bits/stdc++.h>
using namespace std;

void solve() {
    long long n, x, y, z;
    cin >> n >> x >> y >> z;
    long long w1 = n / (x + y);
    if (n % (x + y) != 0) {
        w1++;
    }
    long long w2;
    if (x * z >= n) {
        w2 = n / x;
        if (n % x != 0) {
            w2++;
        }
    }  else {
        long long r = n - (x * z);
        long long s = x + 10 * y;
        w2 = z + r / s;
        if (r % s != 0) {
            w2++;
        }
    }
    cout << min(w1, w2) << "\n";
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
