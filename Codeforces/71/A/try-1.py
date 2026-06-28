/*
 * Problem : Way Too Long Words
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: Python 3
 * Date: 11/01/2026, 14:56:44
 * Link: https://codeforces.com/contest/71/problem/A
 */

x=int(input())
while x>0:
    y=input();
    if len(y)>10:
        print(y[0]+str(len(y)-2)+y[len(y)-1]);
    else:
        print(y)
    x-=1;
