/*
 * Problem : Cost of a Bracket Sequence
 * Difficulty: Unknown
 * Submission: Try 2
 * status: WRONG_ANSWER
 * Language: C++23 (GCC 14-64, msys2)
 * Date: 09/06/2026, 22:04:38
 * Link: https://codeforces.com/contest/2233/problem/C
 */

#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n, k;
    string s;
    cin >> n >> k >> s;

    vector<int> o, d;
    for (int i = 0; i < n; i++) {
        if (s[i] == '(') {
            o.push_back(i);
        } else if (s[i] == ')' && !o.empty()) {
            d.push_back(o.back());
            o.pop_back();
        }
    }

    string a(n, '0');
    for (int i = 0; i < min(k, (int)d.size()); i++) {
        a[d[i]] = '1';
    }
    cout << a << "\n";
}

int main() {
    ios_base::sync_with_stdio(0); cin.tie(0);
    int t; if (cin >> t) while (t--) solve();
}
