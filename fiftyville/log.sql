--Keep a log of any SQL queries you execute as you solve the mystery.


--see the description of the crime
SELECT * FROM crime_scene_reports
WHERE street = 'Humphrey Street'
AND day = '28' AND month = '7' AND year = '2021';

--see interviews
SELECT * FROM interviews
WHERE day = '28' AND month = '7' AND year = '2021'
AND transcript LIKE '%bakery%';

--thief drived a car within 10 minutes of thieft
--that morning he withdrawed money
--thief flight next day and accomplice booked it

--look at cars leaving the bakery 10 minutes after thieft
SELECT * FROM bakery_security_logs
WHERE day = '28' AND month = '7' AND year = '2021'
AND activity = 'exit';

--names of people leaving the bakery
SELECT name FROM people
WHERE people.license_plate IN
(SELECT license_plate FROM bakery_security_logs
WHERE day = '28' AND month = '7' AND year = '2021'
AND activity = 'exit');


--look at atm transactions that day
SELECT * FROM atm_transactions
WHERE day = '28' AND month = '7' AND year = '2021'
AND atm_location = 'Leggett Street'
AND transaction_type = 'withdraw';

--names of people of atm transactions
SELECT name FROM people
WHERE id IN
(SELECT person_id FROM bank_accounts
WHERE account_number IN
(SELECT account_number FROM atm_transactions
WHERE day = '28' AND month = '7' AND year = '2021'
AND atm_location = 'Leggett Street'
AND transaction_type = 'withdraw'));

--look at phonecalls
SELECT caller, receiver, duration, people.name FROM phone_calls
JOIN people ON people.phone_number = phone_calls.caller
WHERE day = '28' AND month = '7' AND year = '2021' AND duration < '60'
AND caller IN
(SELECT phone_number FROM people
WHERE name = 'Iman' OR name = 'Taylor' OR name = 'Luca' OR name = 'Diana' OR name = 'Bruce');

--get passport numbers for suspects
SELECT passport_number FROM people
WHERE name = 'Bruce' OR name = 'Taylor' OR name = 'Diana';

--get suspects flights
SELECT origin_airport_id, destination_airport_id, flights.id, people.name FROM flights
JOIN passengers ON passengers.flight_id = flights.id
JOIN people ON passengers.passport_number = people.passport_number
WHERE (people.name = 'Bruce' OR people.name = 'Taylor' OR people.name = 'Diana')
AND flights.day = '29' AND flights.month = '7' AND flights.year = '2021';

--airport id is 4
SELECT * FROM airports
WHERE id = '4';