/*
 * Problem : Mr. Perfectly Fine
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: C++23 (GCC 14-64, msys2)
 * Date: 10/06/2026, 18:44:28
 * Link: https://codeforces.com/contest/1829/problem/C
 */

#include <bits/stdc++.h>
using namespace std;
void solve() {
    int s;cin>>s;
    int m=400005,n=400005,x=400005,r;
    for(int i=0;i<s;i++){
        int a;string c;cin>>a>>c;
        if(c[0]=='1' && c[1]=='1'){
            x=min(x,a);
        }else if(c[0]=='1'){
            m=min(m,a);
        }else if(c[1]=='1'){
            n=min(n,a);
        }
    }
    r=min(x,m+n);
    if(r>=400001){
        cout<<-1<<"\n";
    }else{
        cout<<r<<"\n";
    }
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
