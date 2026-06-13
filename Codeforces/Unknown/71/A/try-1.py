/*
 * Problem : Way Too Long Words
 * Difficulty: Unknown
 * Submission: Try 1
 * status: WRONG_ANSWER
 * Language: Python 3
 * Date: 11/01/2026, 14:55:19
 * Link: https://codeforces.com/contest/71/problem/A
 */

x=int(input())
while x>0:
    y=input();
    if len(y)>10:
        print(y[0]+str(len(y)-2)+y[len(y)-1])
    x-=1;
