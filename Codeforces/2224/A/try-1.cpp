/*
 * Problem : Zhily and Array Operating
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: C++23 (GCC 14-64, msys2)
 * Date: 07/05/2026, 02:05:37
 * Link: https://codeforces.com/contest/2224/problem/A
 */

#include <iostream>
#include <vector>
using namespace std;
int main() {
    int t;
    if (cin >> t) {
        while (t--) {
            int n;
            cin >> n;
            vector<long long> arr(n);           
            for (int i = 0; i < n; i++) {
                cin >> arr[i];
            }
            for (int i = n - 2; i >= 0; i--) {
                if (arr[i + 1] > 0) {
                    arr[i] += arr[i + 1];
                }
            }
            int c = 0; 
            for (int i = 0; i < n; i++) {
                if (arr[i] > 0) {
                    c += 1;
                }
            }
            cout << c << "\n";
        }
    }
    return 0;
}
