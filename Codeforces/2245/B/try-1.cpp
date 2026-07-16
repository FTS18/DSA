/*
 * Problem : Delete and Concatenate
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: C++23 (GCC 14-64, msys2)
 * Date: 16/07/2026, 20:53:11
 * Link: https://codeforces.com/contest/2245/problem/B
 */

#include <bits/stdc++.h>
using namespace std;
void solve() {
    long long n,c,s=0,ans;
    cin>>n>>c;
    vector<long long>a(n);
    for(int i=0;i<n;i++){
        cin>>a[i];
        s+=a[i];
    }
    ans=s-(n*c);
    sort(a.begin(),a.end());
    for(int i=0;i<n/2;i++){
        if(c>a[i]){
            ans+=(c-a[i]);
        }else{
            break;
        }
    }
    cout<<ans<<"\n";
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin>>t;
    while(t--){
        solve();
    }
    return 0;
}
