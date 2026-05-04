#include <cs50.h>
#include <stdio.h>
#include <ctype.h>
#include <string.h>
#include <stdlib.h>

bool only_digits(string key);
int j = 0;


int main(int argc, string argv[])
{
    if (argc == 2 && only_digits(argv[1]) == true)
    {
        int k = atoi(argv[1]);
        string plaintext = get_string("plaintext: ");
        printf("ciphertext: ");


        for (j = 0; j < strlen(plaintext); j++)
        //loops through every char in plaintext
        {
            if (isupper(plaintext[j]))
            {
                printf("%c", (plaintext[j] + k - 65) % 26 + 65);
                //if it is uppercase it wraps around Z
            }
            else if (islower(plaintext[j]))
            {
                printf("%c", (plaintext[j] + k - 97) % 26 + 97);
                //if it is lowercase it wraps around z
            }
            else
            {
                printf("%c", plaintext[j]);
            }

        }
        printf("\n");
        return 0;
    }
    else
    {
        printf("Usage: ./caesar key\n");
        return 1;
    }

}

bool only_digits(string key)
//makes sure all second argument characters are all digits
{
    bool boolean;
    int n = 0;
    for (int i = 0; i < strlen(key); i++)
    {
        if (key[i] >= 48 && key[i] <= 57)
        {
            n++;
        }
        else
        {
            n--;
        }
    }
    if (n == strlen(key))
    {
        return true;
    }
    else
    {
        return false;
    }
}

