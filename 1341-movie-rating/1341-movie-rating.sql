# Write your MySQL query statement below
(select u.name as results
from Users u
INNER JOIN MovieRating r
ON u.user_id=r.user_id
group by u.user_id,u.name
order by count(r.user_id) DESC,u.name ASC limit 1)

UNION ALL

(select m.title
from Movies m
INNER JOIN MovieRating r
ON m.movie_id=r.movie_id
where DATE_FORMAT(created_at,'%Y-%m')='2020-02'
group by m.movie_id,m.title
ORDER BY AVG(rating) DESC,m.title ASC limit 1)

