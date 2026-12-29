# Write your MySQL query statement below
select customer_id
from customer_transactions
group by customer_id
having count(case when transaction_type='purchase' then 1 end)>=3 AND
(count(case when transaction_type='refund' then 1 end)/count(transaction_id))*100<20 AND
DATEDIFF(max(transaction_date),min(transaction_date))>=30
ORDER BY customer_id ASC;
