/*
 * Problem : Koshary
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: C++23 (GCC 14-64, msys2)
 * Date: 30/04/2026, 20:39:37
 * Link: https://codeforces.com/contest/2227/problem/A
 */

#include <iostream>
using namespace std;
int main(){
    int n,a,b;
    cin>>n;
    while (n--){
        cin>>a>>b;
        if(a%2==1 && b%2==1){
            cout<<"NO"<<endl;
        }else{
            cout<<"YES"<<endl;
        }
    }
    return 0;
}
