# Write your MySQL query statement below
select
round(count(distinct a.player_id)/(select count(distinct player_id) from Activity),2) as fraction
from Activity a
join (select player_id ,
 min(event_date) as first_login
from Activity
group by player_id) as first_date
on a.player_id=first_date.player_id
and a.event_date=date_add(first_date.first_login,interval 1 day);
