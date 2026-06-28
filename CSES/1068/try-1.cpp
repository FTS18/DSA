/*
 * Problem : CSES Task 1068
 * Difficulty: Unknown
 * Submission: Try 1
 * status: Accepted
 * Language: C++
 * Date: 29/06/2026, 02:20:12
 * Link: https://cses.fi/problemset/task/1068
 */

#include <bits/stdc++.h>
using namespace std;

void solve() {
    long long n;
    cin>>n;
    while(n>1){
        cout<<n<<" ";
        n=(n%2==0)?n/2:3*n+1;
    }
    cout << n << "\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    solve();
    return 0;
}
