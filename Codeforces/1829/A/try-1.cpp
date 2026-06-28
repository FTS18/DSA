/*
 * Problem : Love Story
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: C++23 (GCC 14-64, msys2)
 * Date: 10/06/2026, 17:46:17
 * Link: https://codeforces.com/contest/1829/problem/A
 */

#include <bits/stdc++.h>
using namespace std;
void solve() {
}
int main() {
	std::ios_base::sync_with_stdio(false);
	std::cin.tie(NULL);
	int t = 1;
	std::cin >> t;
	while (t--) {
		string s;
		int c=0;
		cin>>s;
		for(int i=0; i<10; i++) if(s[i]!="codeforces"[i]) c++;
		cout<< c<<"\n";
	}
	return 0;
}
