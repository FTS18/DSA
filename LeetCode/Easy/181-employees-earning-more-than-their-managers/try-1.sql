/*
 * Problem #181: Employees Earning More Than Their Managers
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: mysql
 * Date: 14/06/2026, 05:57:44
 * Link: https://leetcode.com/problems/employees-earning-more-than-their-managers/
 */

select name as employee from employee where salary > (select salary from employee as m where m.id = employee.managerid)
