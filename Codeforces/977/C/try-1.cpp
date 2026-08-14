/*
 * Problem : Less or Equal
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: C++23 (GCC 14-64, msys2)
 * Date: 14/08/2026, 23:58:21
 * Link: https://codeforces.com/contest/977/problem/C
 */

#include<bits/stdc++.h>
using namespace std;

int main(){
    int n,k;
    cin>>n>>k;
    vector<int>a(n);
    for(int i=0;i<n;i++)cin>>a[i];
    sort(a.begin(),a.end());
    if(k==0){
        if(a[0]==1)cout<<-1;
        else cout<<a[0]-1;
        return 0;
    }
    if(k==n){
        cout<<a[n-1];
        return 0;
    }
    if(a[k-1]==a[k])cout<<-1;
    else cout<<a[k-1];
}
