/*
 * Problem : Buttons
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: C++23 (GCC 14-64, msys2)
 * Date: 28/07/2026, 23:29:41
 * Link: https://codeforces.com/contest/1858/problem/A
 */

#include <bits/stdc++.h>
using namespace std;
void solve(){
  long long a,b,c;
    cin>>a>>b>>c;
    if(c%2!=0){
        if(a>=b)cout<<"First\n";
        else cout<<"Second\n";
    }else{
        if(a>b)cout<<"First\n";
        else cout<<"Second\n";
    }
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t=0,a=INT_MAX,b;
    cin >> t;
    while(t--)solve();
    return 0;
}
