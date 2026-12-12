# Write your MySQL query statement below

-- for all the ids i need to know their price on the date, if they havent been changed yet then their price will be 10.

-- for every date , i need to find the find closest to 16-08 and the repsctive price , if there is no date before 16 then i will simply write 10 for that id.
 SELECT
    p.product_id,
    COALESCE(
        (SELECT new_price
         FROM Products
         WHERE product_id = p.product_id
           AND change_date <= '2019-08-16'
         ORDER BY change_date DESC
         LIMIT 1),
        10
    ) AS price
FROM (SELECT DISTINCT product_id FROM Products) p;