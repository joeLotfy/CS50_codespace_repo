#include <cs50.h>
#include <stdio.h>

    int len = 0;
    bool check_validity(long long credit_card_number);

    int find_length(long long credit_card_number);
    bool checksum(long long credit_card_number);
    void print_brand(long long credit_card_number);



int main(void)
{
    long long credit_card_number = 0;

    do
    {
        credit_card_number = get_long_long("Number: ");
    }
    while(credit_card_number <= 0);


    if (check_validity(credit_card_number) == true)
    {

        print_brand(credit_card_number);

    }
    else
    {
        printf("INVALID\n");
    }
}


bool check_validity(long long credit_card_number)
{
    int find_length(long long credit_card_number);
    bool checksum(long long credit_card_number);
    len = find_length(credit_card_number);

    return ((len == 13 || len == 15 || len == 16) &&(checksum(credit_card_number) == true));
    //this return places the if so it returns true if true and else return false
}


int find_length(long long credit_card_number)
{

    for(len = 0; credit_card_number != 0; credit_card_number /= 10)
    {
        len++;
    }
    return len;
}

bool checksum(long long credit_card_number)
{
    int sum = 0;
    for(int i =0; credit_card_number!=0; i++, credit_card_number/=10)
    {
        if (i % 2 == 0)
        {
            sum += credit_card_number % 10;
        }
        else
        {
            int digit = 2 * (credit_card_number % 10);
            sum += digit / 10 + digit % 10;
        }
    }

    if (sum % 10 == 0)
    {
        return true;
    }
    else
    {
        return false;
    }
}

void print_brand(long long credit_card_number)
{
    if (len == 15 && checksum(credit_card_number) == true)
    {
        printf("AMEX\n");
    }
    else if (len == 13)
    {
        printf("VISA\n");
    }
    else if (len == 16  && credit_card_number >= 4e15 && credit_card_number < 5e15)
    {
         printf("VISA\n");
    }
     else if (len == 16 && credit_card_number >= 51e14 && credit_card_number < 56e14)
     {
         printf("MASTERCARD\n");
     }
    else
    {
        printf("INVALID\n");
    }


}