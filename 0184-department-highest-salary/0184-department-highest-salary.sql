# Write your MySQL query statement below
select d.name as Department,e.name as Employee,e.salary as Salary
from Employee e,Department d
where d.id=e.departmentId AND Salary=(select max(e1.salary) from Employee e1 where e1.departmentId=e.departmentId);
