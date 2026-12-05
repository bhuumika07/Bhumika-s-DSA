# Write your MySQL query statement below
select s.product_id , s.year as first_year , s.quantity , s.price
from sales as s
join 
(select product_id , min(year) as mini from sales group by product_id) as t
on s.product_id = t.product_id and s.year =t.mini
