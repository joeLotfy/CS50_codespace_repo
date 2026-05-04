# TODO
from cs50 import get_float

#coins var we will print in end
coins = 0

while True:
    cents = get_float('Change owed: ')
    if (cents > 0):
        break

cents = cents * 100

#calc quarters
while cents >= 25:
    cents -= 25
    coins += 1

#calc dimes
while cents >= 10:
    cents -= 10
    coins += 1

#calc nickels
while cents >= 5:
    cents = cents - 5
    coins = coins + 1

#calc pennies
while cents >= 1:
    cents = cents - 1
    coins = coins + 1

print(f"{coins}")