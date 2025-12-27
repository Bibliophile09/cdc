# Write your MySQL query statement below
select Activity.machine_id,
round(avg(a.timestamp-Activity.timestamp),3) as processing_time
from Activity
join Activity as a
on Activity.activity_type='start'
and Activity. machine_id=a. machine_id
and Activity.process_id=a.process_id
and a.activity_type='end'
group by machine_id;