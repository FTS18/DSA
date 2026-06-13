/*
 * Problem : Convergence
 * Difficulty: Unknown
 * Submission: Try 1
 * status: WRONG_ANSWER
 * Language: C++23 (GCC 14-64, msys2)
 * Date: 08/06/2026, 07:05:45
 * Link: https://codeforces.com/contest/2232/problem/A
 */

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) {
        int n,ans=0;
    cin>>n;
    vector<int>a(n);
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    while(true){
        int x = max_element(a.begin(), a.end())-a.begin();
        int y = min_element(a.begin(), a.end())-a.begin();
        if (a[x] == a[y]) {
            break;
        }
        a[x] = a[y];
        ans++;
    }
    std::cout << ans << "\n";
    }
}
