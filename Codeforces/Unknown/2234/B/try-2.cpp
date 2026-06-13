/*
 * Problem : Palindrome, Twelve and Two Terms
 * Difficulty: Unknown
 * Submission: Try 2
 * status: COMPILATION_ERROR
 * Language: C++23 (GCC 14-64, msys2)
 * Date: 07/06/2026, 22:02:12
 * Link: https://codeforces.com/contest/2234/problem/B
 */


Codeforces
In English По-русски
ananaydubey | Logout
 You have +388! Wow!

HomeTopCatalogContestsGymProblemsetGroupsRatingEduAPICalendarHelp


Codeforces Round 1102 (Div. 2)
Contest is running
00:20:02
Contestant
Add to favourites
→ Score table
Score
Problem A	272
Problem B	408
Problem C	680
Problem D	952
Problem E	1360
Problem F	952
Problem G	1768
Successful hack	100
Unsuccessful hack	-50
Unsuccessful submission	-50
Resubmission	-50
* If you solve problem on 01:54 from the first attempt
ProblemsSubmit CodeMy SubmissionsStatusHacksRoomStandingsCustom Invocation
    
My Submissions
  
377679485	01:54:22	ananaydubey	B - Palindrome, Twelve and Two Terms	C++23 (GCC 14-64, msys2)	Wrong answer on pretest 1	609 ms	0 KB
377671901	01:31:03	ananaydubey	A - Euclid, Sequence and Two Numbers	C++23 (GCC 14-64, msys2)	Pretests passed (4)	31 ms	0 KB
377663410	01:09:44	ananaydubey	A - Euclid, Sequence and Two Numbers	C++23 (GCC 14-64, msys2)	Pretests passed (4)	46 ms	16 KB

Codeforces (c) Copyright 2010-2026 Mike Mirzayanov
The only programming contests Web 2.0 platform
Server time: Jun/07/2026 21:59:23UTC+5.5 (g2).
Desktop version, switch to mobile version.
Privacy Policy | Terms and Conditions
Supported by
TON
By ananaydubey, contest: Codeforces Round 1102 (Div. 2), problem: (B) Palindrome, Twelve and Two Terms, Wrong answer on pretest 1, #, Copy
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
