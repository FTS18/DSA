/*
 * Problem : AI Project Development
 * Difficulty: Unknown
 * Submission: Try 2
 * status: WRONG_ANSWER
 * Language: C++23 (GCC 14-64, msys2)
 * Date: 09/06/2026, 20:41:41
 * Link: https://codeforces.com/contest/2233/problem/A
 */

#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n, x, y,z;
    cin >> n >> x >> y >> z;
    int w1 = n / (x + y),w2;
    if (x * z >= n) {
        w2 = n / x;
    } else {
        int r = n - (x * z);
        int s = x + 10 * y;
        int e = r / s;
        w2 = z + e;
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
