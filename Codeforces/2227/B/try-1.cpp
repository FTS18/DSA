/*
 * Problem : Party Monster
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: C++23 (GCC 14-64, msys2)
 * Date: 30/04/2026, 22:21:47
 * Link: https://codeforces.com/contest/2227/problem/B
 */

#include <iostream>
#include <string>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--){
        int n;
        cin >> n;
        string s;
        cin >> s;
        int c = 0;
        for(int i = 0; i < s.size(); i++){
            if(s[i] == '(') c++;
            else c--;
        }
        if(c == 0) {cout << "YES";}
        else {cout << "NO";}
        cout << endl;
    }
    return 0;
}
