/*
 * Problem : Don't Try to Count
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: C++23 (GCC 14-64, msys2)
 * Date: 26/08/2026, 23:50:39
 * Link: https://codeforces.com/contest/1881/problem/A
 */

#include<bits/stdc++.h>
using namespace std;
int main(){
 int t;
 cin>>t;
 while(t--){
  int n,m;
  string s,t;
  cin>>n>>m>>s>>t;
  int ans=-1;
  for(int i=0;i<=6;i++){
   if(s.find(t)!=string::npos){ans=i;break;}
   s+=s;
  }
  cout<<ans<<'\n';
 }
}
