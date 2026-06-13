/*
 * Problem : Palindrome, Twelve and Two Terms
 * Difficulty: Unknown
 * Submission: Try 1
 * status: WRONG_ANSWER
 * Language: C++23 (GCC 14-64, msys2)
 * Date: 07/06/2026, 21:59:22
 * Link: https://codeforces.com/contest/2234/problem/B
 */

#include <bits/stdc++.h>
using namespace std;
void solve() {
	int n;
	cin>>n;
	for(int b=0; b<=n; b+=12) {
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
