/*
 * Problem : Game with Integers
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: C++23 (GCC 14-64, msys2)
 * Date: 29/07/2026, 22:07:04
 * Link: https://codeforces.com/contest/1899/problem/A
 */

#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin>>n;
    if(n%3!=0)cout << "First\n";
    else cout << "Second\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t = 1;
    cin >> t;
    while (t--)solve();
    return 0;
}
