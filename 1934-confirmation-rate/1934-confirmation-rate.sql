select s.user_id,round(sum(action='confirmed')/count(action),2) as confirmation_rate
from Signups s,Confirmations c
where s.user_id=c.user_id
group by c.user_id
UNION
select 
user_id,0 from Signups
where user_id not in (select user_id from Confirmations);