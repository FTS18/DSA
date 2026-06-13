/*
 * Problem : Palindrome, Twelve and Two Terms
 * Difficulty: Unknown
 * Submission: Try 3
 * status: TIME_LIMIT_EXCEEDED
 * Language: C++23 (GCC 14-64, msys2)
 * Date: 07/06/2026, 22:02:57
 * Link: https://codeforces.com/contest/2234/problem/B
 */

#include <bits/stdc++.h>
using namespace std;
void solve() {
	long long n;
	cin>>n;
	for(long long b=0; b<=n; b+=12) {
		string s=to_string(n-b);
		string r=s;
		reverse(r.begin(),r.end());
		if(s==r) {
			cout<<n-b<<" "<<b<<"\n";
			return;
		}
	}
	cout<<-1<<"\n";
}
int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);
	int t=1;
	cin>>t;
	while(t--) {
		solve();
	}
	return 0;
}
