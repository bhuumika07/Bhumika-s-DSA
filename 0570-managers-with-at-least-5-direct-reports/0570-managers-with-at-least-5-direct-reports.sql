# Write your MySQL query statement below
-- i need to find which employee is the manager of 4 employees.
select e1.name 
from employee as e1
left join employee as e2
on e1.id = e2.managerId
group by e1.id
having count(*) >= 5