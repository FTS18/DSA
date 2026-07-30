/*
 * Problem : Extremely Round
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: C++23 (GCC 14-64, msys2)
 * Date: 30/07/2026, 15:55:15
 * Link: https://codeforces.com/contest/1766/problem/A
 */

#include<bits/stdc++.h>
using namespace std;
const vector<int> a = {
    1,2,3,4,5,6,7,8,9,
    10,20,30,40,50,60,70,80,90,
    100,200,300,400,500,600,700,800,900,
    1000,2000,3000,4000,5000,6000,7000,8000,9000,
    10000,20000,30000,40000,50000,60000,70000,80000,90000,
    100000,200000,300000,400000,500000,600000,700000,800000,900000
};
void solve(){
    int n;
    cin>>n;
    int c = 0;
    for(int x : a){
        if(x <= n) c++;
        else break;
    }
    cout<<c<<"\n";
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin>>t;
    while(t--)solve();
    return 0;
}
