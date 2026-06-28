/*
 * Problem : Snowfall
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: C++23 (GCC 14-64, msys2)
 * Date: 30/04/2026, 22:04:48
 * Link: https://codeforces.com/contest/2227/problem/C
 */

#include <iostream>
#include <vector>
using namespace std;

int main(){
    int t;
    cin >> t;

    while (t--){
        int n;
        cin >> n;
        vector<int> arr(n), a,b,c,d;
        for(int i = 0; i < n; i++){
            cin >> arr[i];
        }
        for(int i = 0; i < n; i++){
            if(arr[i] % 6 == 0){
                a.push_back(arr[i]);
            }
            else if(arr[i] % 2 == 0){
                b.push_back(arr[i]);
            }
            else if(arr[i] % 3 == 0){
                c.push_back(arr[i]);
            }else{d.push_back(arr[i]);}
        }
        for(int i=0;i<a.size();i++){
            cout<<a[i]<<" ";
        }for(int i=0;i<b.size();i++){
            cout<<b[i]<<" ";
        }for(int i=0;i<d.size();i++){
            cout<<d[i]<<" ";
        }for(int i=0;i<c.size();i++){
            cout<<c[i]<<" ";
        }
        cout << endl;
    }return 0;
}
