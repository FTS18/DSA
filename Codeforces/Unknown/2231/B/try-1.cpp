/*
 * Problem : Another Sorting Problem
 * Difficulty: Unknown
 * Submission: Try 1
 * status: WRONG_ANSWER
 * Language: C++23 (GCC 14-64, msys2)
 * Date: 21/05/2026, 21:54:49
 * Link: https://codeforces.com/contest/2231/problem/B
 */

#include <bits/stdc++.h>
using namespace std;
int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    int t;
    cin >> t;
    while (t--)
    {
        int n, m = -1, k = 0;
        cin >> n;
        vector<int> a(n);
        for (int i = 0; i < n; i++)
        {
            cin >> a[i];
        }
        
        for (int i = 0; i < n - 1; i++)
        {
            if (a[i] > a[i + 1])
            {
                k = max(k, a[i] - a[i + 1]);
            }
        }
        
        bool p = 1;
        for (int i = 0; i < n - 1; i++)
        {
            if (a[i] > a[i + 1])
            {
                if (m != -1 && k > m)
                {
                    p = 0;
                    break;
                }
            }
            else
            {
                m = max(m, a[i + 1] - a[i]);
            }
        }
        
        if (p)
        {
            cout << "YES";
        }
        else
        {
            cout << "NO";
        }
    }
    return 0;
}
