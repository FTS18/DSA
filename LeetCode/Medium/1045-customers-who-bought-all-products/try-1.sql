/*
 * Problem #1045: Customers Who Bought All Products
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: mysql
 * Date: 08/08/2026, 03:48:20
 * Link: https://leetcode.com/problems/customers-who-bought-all-products/
 */

select customer_id 
from customer 
group by customer_id 
having count(distinct product_key) = (select count(*) from product);
