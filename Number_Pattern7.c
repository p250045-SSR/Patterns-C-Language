#include <stdio.h>
void main()
{
    for (int i = 1; i <= 9; i++)
    {
        for (int j = 1; j <= 9 - i; j++)
        {
            printf(" ");
        }
        for (int k = 1; k <= i; k++)
        {
            printf("%d", k); // Print increasing numbers
        }
        for (int l = i - 1; l >= 1; l--)
        {
            printf("%d", l); // Print decreasing numbers
        }
        printf("\n");
    }
}