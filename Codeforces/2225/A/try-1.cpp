/*
 * Problem : A Number Between Two Others
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: C++23 (GCC 14-64, msys2)
 * Date: 15/06/2026, 23:47:34
 * Link: https://codeforces.com/contest/2225/problem/A
 */

#include <iostream>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--){
        long long x, y;
        cin >> x >> y;
        if (y == 2 * x) {
            cout << "NO\n";
        } else {
            cout << "YES\n";
        }
    }
    return 0;
}
