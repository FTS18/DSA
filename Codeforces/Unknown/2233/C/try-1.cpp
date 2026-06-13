/*
 * Problem : Cost of a Bracket Sequence
 * Difficulty: Unknown
 * Submission: Try 1
 * status: WRONG_ANSWER
 * Language: C++23 (GCC 14-64, msys2)
 * Date: 09/06/2026, 22:03:33
 * Link: https://codeforces.com/contest/2233/problem/C
 */

#include <bits/stdc++.h>
using namespace std;

void solve() {
	int n, k;
	string s;
	cin >> n >> k >> s;

	vector<int> o, c;
	for (int i = 0; i < n; i++) {
		if (s[i] == '(') {
			o.push_back(i);
		};
		if (s[i] == ')' && !o.empty()) {
			c.push_back(i);
			o.pop_back();
		}
	}

	string a(n, '0');
	for (int i : c) {
		if (k > 0) {
			a[i] = '1';
			k--;
		}
	}
	cout << a << "\n";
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
