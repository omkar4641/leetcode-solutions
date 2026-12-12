# Write your MySQL query statement below
select 'Low Salary' as category,count(*) as accounts_count
from Accounts where income<20000
UNION ALL
select 'Average Salary',count(*)                    -- here Average salary will be treated
from Accounts where income BETWEEN 20000 AND 50000  -- 'as category' which we have done in first
UNION ALL                                           -- first select query for 'Low salary'
select 'High Salary',count(*)
from Accounts where income>50000;