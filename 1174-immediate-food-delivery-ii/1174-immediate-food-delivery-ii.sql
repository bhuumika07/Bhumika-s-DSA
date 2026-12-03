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


select
    round(
        sum(
            case 
                when order_date = customer_pref_delivery_date
                then 1 else 0
            end
        ) * 100.0 / count(*), 2
    )
    as immediate_percentage
    from(
        select * from delivery d 
        where order_date = (
            select min(order_date) from delivery where customer_id = d.customer_id
        )
    ) as t;