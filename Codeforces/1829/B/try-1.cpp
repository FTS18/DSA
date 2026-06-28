/*
 * Problem : Blank Space
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: C++23 (GCC 14-64, msys2)
 * Date: 10/06/2026, 17:34:21
 * Link: https://codeforces.com/contest/1829/problem/B
 */

#include <bits/stdc++.h>
using namespace std;
void solve() {
    int n,c=0,m=0;
    cin>>n;
    vector<int>a(n);
    for(int i=0;i<n;i++){
        cin>>a[i];
        if(a[i]==0){
            c+=1;
        }
        else if(a[i]==1){
            m=max(c,m);
            c=0;
        }
        m = max(c, m);
    }
    cout<< m<<"\n";
}
int main() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(NULL);
    int t = 1;
    std::cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
