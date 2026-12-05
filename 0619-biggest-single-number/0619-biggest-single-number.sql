# Write your MySQL query statement below
select (select num  from mynumbers group by num having count(case when num is not null then 1 end) = 1 order by num desc limit 1) as num