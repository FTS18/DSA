/*
 * Problem : Palindrome, Twelve and Two Terms
 * Difficulty: Unknown
 * Submission: Try 4
 * status: WRONG_ANSWER
 * Language: C++23 (GCC 14-64, msys2)
 * Date: 07/06/2026, 22:17:42
 * Link: https://codeforces.com/contest/2234/problem/B
 */

#include <bits/stdc++.h>
using namespace std;

void solve() {
	long long n;
	cin >> n;
	long long r = n % 12;
	long long a = r;
	string s = to_string(a);
	string v = s;
	reverse(v.begin(), v.end());
	if (r == 10) { 
		a = 22; 
	}
	if (r == 11) { 
		a = 11; 
	}
	if (s == v && a <= n) {
		cout << a << " " << n - a << "\n";
	} else {
		cout << -1 << "\n";
	}
}

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);
	int t = 1;
	cin >> t;
	while (t--) {
		solve();
	}
	return 0;
}
