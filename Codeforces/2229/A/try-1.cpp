/*
 * Problem : Slimes on a Line
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: C++23 (GCC 14-64, msys2)
 * Date: 06/06/2026, 19:30:14
 * Link: https://codeforces.com/contest/2229/problem/A
 */

#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin>>n;
    vector<int> a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i]; 
    }
    int x =*max_element(a.begin(), a.end());
    int y= *min_element(a.begin(), a.end());
    int z=(x+y)/2;
    int p=max(x-z,z-y);
    cout<<p<<"\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
