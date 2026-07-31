/*
 * Problem : Sequence Game
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: C++23 (GCC 14-64, msys2)
 * Date: 31/07/2026, 23:01:32
 * Link: https://codeforces.com/contest/1862/problem/B
 */

#include <iostream>
#include <vector>

using namespace std;

void solve() {
    int n;
    cin>>n;
    vector<int>b(n);
    for(int i=0;i<n;i++)cin>>b[i];
    vector<int> a;
    a.push_back(b[0]);
    for(int i=1;i<n;i++) {
        if (b[i]<b[i-1])a.push_back(b[i]);
        a.push_back(b[i]);
    }cout<<a.size()<<"\n";
    for(int x:a)cout<<x<<" ";
    cout<<"\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin>>t;
    while (t--)solve();
    return 0;
}
