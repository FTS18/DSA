/*
 * Problem : Tatar TV Show
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: C++23 (GCC 14-64, msys2)
 * Date: 12/06/2026, 21:20:09
 * Link: https://codeforces.com/contest/2236/problem/B
 */

#include <bits/stdc++.h>
using namespace std;

void solve() {
	int n, k;
	string s;
	cin >> n >> k >> s;

	for (int i = 0; i < k; i++) {
		int c = 0;
		for (int j = i; j < n; j += k) {
			if (s[j] == '1') c++;
		}
		if (c % 2 != 0) {
			cout << "NO"<<"\n";
			return;
		}
	}
	cout << "YES"<<"\n";
}

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);
	int t;
	cin >> t;
	while (t--)solve();
	return 0;
}
