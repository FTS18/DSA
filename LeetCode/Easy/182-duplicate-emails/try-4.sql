/*
 * Problem #182: Duplicate Emails
 * Difficulty: Easy
 * Submission: Try 4
 * status: Accepted
 * Language: mysql
 * Date: 22/01/2026, 19:58:23
 * Link: https://leetcode.com/problems/duplicate-emails/
 */

SELECT Email FROM Person GROUP BY Email HAVING COUNT(*) > 1
