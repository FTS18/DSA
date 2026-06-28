/*
 * Problem : Omsk Programmers
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: C++23 (GCC 14-64, msys2)
 * Date: 12/06/2026, 22:27:01
 * Link: https://codeforces.com/contest/2236/problem/C
 */

#include <bits/stdc++.h>
using namespace std;

void solve() {
	long long a, b, x, ca = 0, cb = 0, ans = LLONG_MAX;
	cin >> a >> b >> x;

	while (true) {
		long long m = max(a, b);
		ans = min(ans, ca +cb+(2*m - a-b));
		if (a == 0 && b == 0) break;
		if (a >= b) {
			a /= x;
			ca++;
		} else {
			b /= x;
			cb++;
		}
	}
	cout << ans << "\n";
}

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);
	int t;
	cin >> t;
	while (t--) solve();
}
