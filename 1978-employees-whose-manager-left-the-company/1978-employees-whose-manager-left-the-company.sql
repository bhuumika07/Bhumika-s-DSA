# Write your MySQL query statement below
select e.employee_id from employees as e 
where e.salary < 30000
and e.manager_id is not null 
and not exists (select 1 from employees as m where e.manager_id = m.employee_id )
order by e.employee_id