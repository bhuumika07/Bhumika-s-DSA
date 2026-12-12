# Write your MySQL query statement below

-- for all the ids i need to know their price on the date, if they havent been changed yet then their price will be 10.

-- for every date , i need to find the find closest to 16-08 and the repsctive price , if there is no date before 16 then i will simply write 10 for that id.


select p.product_id , coalesce( (select new_price from products where product_id = p.product_id and  change_date <= '2019-08-16'  order by change_date desc limit 1 ), 10) as price from (select distinct product_id from products) as p