SELECT
    ROUND(
        COUNT(DISTINCT CASE
            WHEN DATE_ADD(f.first_date, INTERVAL 1 DAY) = DATE(a.event_date)
            THEN f.player_id
        END)
        / COUNT(DISTINCT f.player_id),
    2) AS fraction
FROM (
    SELECT
        player_id,
        MIN(event_date) AS first_date
    FROM Activity
    GROUP BY player_id
) f
LEFT JOIN Activity a
    ON f.player_id = a.player_id;