/*
 * Problem : You Delete, I Delete
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: C++23 (GCC 14-64, msys2)
 * Date: 01/08/2026, 21:55:45
 * Link: https://codeforces.com/contest/2248/problem/A
 */

#include <bits/stdc++.h>
using namespace std;
#define fastio ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
#define endl '\n'

void solve() {
    string a;
    cin>>a;
    auto p = a.find('0');
    if (p != string::npos) a.erase(p, 1);
    auto x = a.find('1');
    if (x != string::npos) a.erase(x, 1);
    cout<<a<<endl;
}

int main() {
    fastio;
    int t = 1;
    cin >> t;
    while (t--)solve();
    return 0;
}
