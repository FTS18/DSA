/*
 * Problem : Square?
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: C++17 (GCC 7-32)
 * Date: 17/03/2026, 22:46:18
 * Link: https://codeforces.com/contest/2167/problem/A
 */

#include <iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    while (n--)
    {
        int a,b,c,d;
        cin>>a>>b>>c>>d;
        if (a==b && b==c && c==d){
            cout<<"YES"<<endl;
        }else{cout<<"NO"<<endl;}
    }
}
