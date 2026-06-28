/*
 * Problem : Anton and Danik
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: C++23 (GCC 14-64, msys2)
 * Date: 17/06/2026, 00:01:34
 * Link: https://codeforces.com/contest/734/problem/A
 */

#include <iostream>
using namespace std;

int main() {
    int n, c = 0;
    string s;
    cin >> n >> s;
    for (int i = 0; i < n; i++) {
        if (s[i] == 'A')
            c++;
        else
            c--;
    }
    if (c > 0)
        cout << "Anton";
    else if (c < 0)
        cout << "Danik";
    else
        cout << "Friendship";
}
