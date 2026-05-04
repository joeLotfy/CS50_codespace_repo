#include <cs50.h>
#include <stdio.h>

int main(void)
{
    //take height from user
    int lines;
    do
    {
        lines = get_int("height: ");
    }
    while (lines < 1 || lines > 8);


    //make the pyramid
    //loop the rows
    for (int i = 1; i <= lines; i++)
    {
        for (int spaces = 0; spaces < lines - i; spaces++)
        {
            printf(" ");
        }
        for (int n = 0; n < i; n++)
        {
            printf("#");
        }
        for (int spaces = 0; spaces < 2; spaces++)
        {
            printf(" ");
        }
        for (int n = 0; n < i; n++)
        {
            printf("#");
        }
        printf("\n");
    }
}