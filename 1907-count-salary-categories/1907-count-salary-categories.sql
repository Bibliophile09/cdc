# Write your MySQL query statement below
select 'Low Salary' as category ,
count(account_id) as accounts_count 
from Accounts
where income <20000
union
select 'Average Salary' as category ,
count(account_id) as accounts_count
from Accounts
where income BETWEEN 20000 AND 50000
union
select 'High Salary' as category ,
count(account_id) as accounts_count 
from Accounts
where income > 50000;