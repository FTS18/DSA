/*
 * Problem : Who Watches the Watchpig?
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: PyPy 3-64
 * Date: 16/07/2026, 21:44:18
 * Link: https://codeforces.com/contest/2245/problem/A
 */

c=int(input())
for i in range(c):
    p=input().split()
    n=int(p[0])
    k=int(p[1])
    s=input()
    if 2*k>n:
        print(-1)
    else:
        print(s[:k].count('L')+s[n-k:n].count('R'))
