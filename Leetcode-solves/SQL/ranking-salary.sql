-- two approaches might work
-- to find the 4th highest salary

select name from employee
order by salary
limit 1 offset 3;

-- use of rank ( i think that is what they expect )
select name, rnk from
(

)


select salary,
    rank() over (order by salary desc) as rnk
where rank = 2;

-- this gives this kinda output

-- | salary | rnk |
-- | ------ | --- |
-- | 300    | 1   |
-- | 200    | 2   |
-- | 100    | 3   |