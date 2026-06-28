/*
 * Problem : Registration System
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: C++23 (GCC 14-64, msys2)
 * Date: 08/06/2026, 06:19:10
 * Link: https://codeforces.com/contest/4/problem/C
 */

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n;
    cin >> n; 
    unordered_map<string, int> m;
    for (int i = 0; i < n; i++) {
        string s;
        cin >> s;
        if (m[s] == 0) {
            cout << "OK" << "\n";
            m[s]++;
        } else {
            string x = s + to_string(m[s]);
            cout << x << "\n";
            m[s]++; 
            m[x]++; 
        }
    }
}
