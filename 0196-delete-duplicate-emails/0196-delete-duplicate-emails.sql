with rnktable as (
    select 
        *,
        dense_rank() over(partition by email order by id asc) as rnk
    from Person
)
delete from Person 
where id not in (
    select 
        id
    from rnktable 
    where rnk = 1
)

