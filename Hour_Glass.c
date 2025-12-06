#include <stdio.h>
void main()
{
    for (int i = 1; i <= 5; i++) // upper half
    {
        for (int j = 1; j < i; j++) // i - 1 spaces are printed
        {
            printf(" ");
        }
        for (int j = 1; j <= 2 * (5 - i) + 1; j++)
        {
            printf("*");
        }
        printf("\n");
    }

    for (int i = 2; i <= 5; i++) // lower half
    {
        for (int j = 1; j <= 5 - i; j++) // i - 1 spaces are printed
        {
            printf(" ");
        }
        for (int j = 1; j <= 2 * i - 1; j++)
        {
            printf("*");
        }
        printf("\n");
    }
}