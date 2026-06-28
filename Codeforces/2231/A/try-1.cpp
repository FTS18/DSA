/*
 * Problem : Construct an Array
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: C++23 (GCC 14-64, msys2)
 * Date: 11/06/2026, 04:26:41
 * Link: https://codeforces.com/contest/2231/problem/A
 */

#include <iostream>
using namespace std;
void solve() {
    int n;
    cin >> n;
    for (int i = 0; i < n; i++) {
        cout << 2 * i + 1;
        if (i < n - 1)cout << " ";
    }
    cout << "\n";
}
int main() {
    ios_base::sync_with_stdio(false);cin.tie(NULL);
    int t;cin >> t;while (t--)solve();return 0;
}
