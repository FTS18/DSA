/*
 * Problem : Chewbaсca and Number
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: C++23 (GCC 14-64, msys2)
 * Date: 14/06/2026, 23:46:03
 * Link: https://codeforces.com/contest/514/problem/A
 */

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false); cin.tie(NULL);
    string s, ans = ""; cin >> s;
    for (int i = 0; i < s.length(); i++) {
        int d = s[i] - '0';
        if (d >= 5 && !(i == 0 && d == 9)) {
            ans += to_string(9 - d);
        } else {
            ans += s[i];
        }
    }
    cout << ans << "\n";
    return 0;
}
