#include<cs50.h>
#include<stdio.h>

int main(void)
{
    int x = get_int("whats x? ");
    int y = get_int("whats y? ");

    printf("%i\n", x + y);

    return 0;
}