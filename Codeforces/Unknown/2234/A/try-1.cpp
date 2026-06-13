/*
 * Problem : Euclid, Sequence and Two Numbers
 * Difficulty: Unknown
 * Submission: Try 1
 * status: SKIPPED
 * Language: C++23 (GCC 14-64, msys2)
 * Date: 07/06/2026, 21:14:44
 * Link: https://codeforces.com/contest/2234/problem/A
 */

#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n,r;
    cin>>n;
    vector<int>v(n);
    for(int i=0;i<n;i++){
        cin>>v[i];
    }
    sort(v.begin(), v.end());
    reverse(v.begin(), v.end());
    for(int i=0;i<v.size()-2;i++){
        r=v[i]%v[i+1];
        if(r!=v[i+2]){
            cout<< -1<<"\n";
            return;
        }
    }
    cout << v[0] << " " << v[1] << "\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t = 1;
    cin >> t; 
    while (t--) {
        solve();
    }
    return 0;
}
