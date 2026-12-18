# Write your MySQL query statement below
select d.name as Department,e.name as Employee,e.salary
from Employee e,Department d
where d.id=e.departmentId AND e.salary=(select max(e1.salary) from Employee e1 where e.departmentId=e1.departmentId);
