# Write your MySQL query statement below
select u.name,ifnull(sum(r.distance),0) as travelled_distance
from Rides r
RIGHT JOIN Users u
ON u.id=r.user_id
group by u.id
ORDER by travelled_distance DESC, u.name;
