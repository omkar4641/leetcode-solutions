# Write your MySQL query statement below
select d.name as Department,e.name as Employee,e.salary as Salary
from Employee e
JOIN Department d
ON d.id=e.departmentId
where e.salary=(select max(e1.salary) from Employee e1 where e1.departmentId=e.departmentId);
