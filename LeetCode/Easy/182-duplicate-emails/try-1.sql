/*
 * Problem #182: Duplicate Emails
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: mysql
 * Date: 22/01/2026, 19:57:58
 * Link: https://leetcode.com/problems/duplicate-emails/
 */

SELECT Email FROM Person GROUP BY Email HAVING COUNT(*) > 1
