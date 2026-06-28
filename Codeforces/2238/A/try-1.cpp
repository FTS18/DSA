/*
 * Problem : Another Puzzle from Papyrus
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: C++23 (GCC 14-64, msys2)
 * Date: 28/06/2026, 20:37:55
 * Link: https://codeforces.com/contest/2238/problem/A
 */

#include <bits/stdc++.h>
using namespace std;

void solve() {
	int n,c;cin>>n>>c;
    vector<int>a(n),b(n);
    for(int i=0;i<n;i++)cin>>a[i];
    for(int i=0;i<n;i++)cin>>b[i];
    long long c1=0;
    for(int i=0;i<n;i++){
        if(a[i]<b[i]){c1=-1;break;}
        c1+=(a[i]-b[i]);
    }
    sort(a.begin(),a.end());
    sort(b.begin(),b.end());
    long long c2=c;
    for(int i=0;i<n;i++){
        if(a[i]<b[i]){c2=-1;break;}
        c2+=(a[i]-b[i]);
    }
    if(c1==-1)cout<<c2<<"\n";
    else if(c2==-1)cout<<c1<<"\n";
    else cout<<min(c1,c2)<<"\n";
}

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);
	int t;
	cin >> t;
	while (t--) solve();
	return 0;
}
