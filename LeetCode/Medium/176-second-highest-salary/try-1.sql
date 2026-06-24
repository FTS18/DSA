/*
 * Problem #176: Second Highest Salary
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: mysql
 * Date: 26/05/2025, 02:42:41
 * Link: https://leetcode.com/problems/second-highest-salary/
 */

SELECT 
    (SELECT DISTINCT salary 
     FROM Employee 
     ORDER BY salary DESC 
     LIMIT 1 OFFSET 1) AS SecondHighestSalary;

