SELECT DISTINCT name FROM people
JOIN directors ON people.id = directors.person_id
JOIN ratings ON directors.movie_id = ratings.movie_id
WHERE ratings.rating > '8.9'
ORDER BY people.name DESC;