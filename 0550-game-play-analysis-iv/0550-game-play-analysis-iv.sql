select
    round(
        count(
            distinct case when date_add(date(b.first_date) , interval 1 day) = date(a.event_date)
            then b.player_id end
        )
     / count(distinct a.player_id) , 2) as fraction
    from (
        select player_id , min(event_date) as first_date from activity group by player_id
    ) as b 
    left join activity a on a.player_id = b.player_id