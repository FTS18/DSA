/*
 * Problem #610: Triangle Judgement
 * Difficulty: Easy
 * Submission: Try 2
 * status: Accepted
 * Language: mysql
 * Date: 23/01/2026, 02:33:21
 * Link: https://leetcode.com/problems/triangle-judgement/
 */

SELECT x, y, z, IF(x+y>z AND x+z>y AND y+z>x,'Yes','No') AS triangle FROM Triangle;
