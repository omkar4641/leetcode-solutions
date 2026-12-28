# Write your MySQL query statement below
select DATE_FORMAT(trans_date,'%Y-%m') as month,
country,
count(id) as trans_count,
ifnull(count(CASE when state='approved' then 1 END),0) as approved_count,
sum(amount) as trans_total_amount,
ifnull(sum(CASE WHEN state='approved' then amount END),0) as approved_total_amount
from Transactions 
group by month,country;