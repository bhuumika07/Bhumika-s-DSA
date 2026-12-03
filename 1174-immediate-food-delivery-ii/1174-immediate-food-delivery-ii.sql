# Write your MySQL query statement below

-- --find the first order of each customer
-- select customer_id , MIN(order_date) as first_order
-- from delivery
-- group by customer_id

-- --get the complete first-order records
-- select * from delivery d 
-- where order_date = (
--     select min(order_date) from delivery
--     where customer_id = d.customer_id
-- )

-- - CTE
with first_orders as (
    select customer_id , min(order_date) as first_date
    from delivery group by customer_id
)

select round(
    count(
        case 
        when d.order_date = d.customer_pref_delivery_date
        then 1 
        end 
    ) * 100.0 / count(*),2
)
as immediate_percentage from delivery d join first_orders f
where d.customer_id = f.customer_id and d.order_date = f.first_date
