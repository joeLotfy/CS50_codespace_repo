#include <cs50.h>
#include <stdio.h>

int main(void)
{
    //declare the cents var we will take from user and coins we will calc and output
    //declare cents with no value so we take its value from user
    //decalare coins as zero so we can add on it every new coin
    int cents;
    int coins = 0;

    do
    {
        cents = get_int("Change owed: ");
    } //a do while loop to make sure th input is a valid positive number
    while(cents < 0);

    cents = cents * 100;

    //loop to calc quarters
    for (int i = cents; i >= 25; i = i - 25)
    {
        cents = cents - 25;
        coins = coins + 1;
    }

    //dimes calc loop
    for (int i = cents; i >= 10; i = i - 10)
    {
        cents = cents - 10;
        coins = coins + 1;
    }

    //nickels loop
    for (int i = cents; i >= 5; i = i - 5)
    {
        cents = cents - 5;
        coins = coins + 1;
    }
    //pennies loop
    for (int i = cents; i>= 1; i = i - 1)
    {
        cents = cents - 1;
        coins = coins + 1;
    }

    //prints the coins num we calced throw all previous loops
    printf("%i\n", coins);
}


// this code below was already written in the file and above is the code I wrote by myself


// int get_cents(void);
// int calculate_quarters(int cents);
// int calculate_dimes(int cents);
// int calculate_nickels(int cents);
// int calculate_pennies(int cents);

// int main(void)
// {
//     // Ask how many cents the customer is owed
//     int cents = get_cents();

//     // Calculate the number of quarters to give the customer
//     int quarters = calculate_quarters(cents);
//     cents = cents - quarters * 25;

//     // Calculate the number of dimes to give the customer
//     int dimes = calculate_dimes(cents);
//     cents = cents - dimes * 10;

//     // Calculate the number of nickels to give the customer
//     int nickels = calculate_nickels(cents);
//     cents = cents - nickels * 5;

//     // Calculate the number of pennies to give the customer
//     int pennies = calculate_pennies(cents);
//     cents = cents - pennies * 1;

//     // Sum coins
//     int coins = quarters + dimes + nickels + pennies;

//     // Print total number of coins to give the customer
//     printf("%i\n", coins);
// }

// int get_cents(void)
// {
//     // TODO
//     return 0;
// }

// int calculate_quarters(int cents)
// {
//     // TODO
//     return 0;
// }

// int calculate_dimes(int cents)
// {
//     // TODO
//     return 0;
// }

// int calculate_nickels(int cents)
// {
//     // TODO
//     return 0;
// }

// int calculate_pennies(int cents)
// {
//     // TODO
//     return 0;
// }
