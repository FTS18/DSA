/*
 * Problem : Good times Good times
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: C++23 (GCC 14-64, msys2)
 * Date: 01/07/2026, 07:13:10
 * Link: https://codeforces.com/contest/2241/problem/B
 */

#include <iostream>
#include <string>
using namespace std;
void solve() {
    string x;
    cin>>x;
    string d=x+x;
    long long n=stoll(d);
    long long o=stoll(x);
    cout<<n/o<<"\n";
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
