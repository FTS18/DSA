/*
 * Problem : Eating Game
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: C++23 (GCC 14-64, msys2)
 * Date: 11/06/2026, 04:36:24
 * Link: https://codeforces.com/contest/2200/problem/A
 */

#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin >> n;
    vector<int>v(n);
    for (int i = 0; i < n; i++)cin>>v[i];
    int c = count(v.begin(), v.end(), *max_element(v.begin(),v.end()));
    cout <<c<< "\n";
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
