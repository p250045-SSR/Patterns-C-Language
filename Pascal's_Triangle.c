#include <stdio.h>
void main()
{
    for (int i = 1; i <= 5; i++) // rows
    {
        int num = 1;                // First value of each row is 1

        for (int j = 1; j <= i; j++) // columns
        {
            printf("%d ", num);
            num = num * (i - j) / j; // nCr formula to calculate next value
        }
        printf("\n");
    }
}

// Triangular array of binomial coefficients.
// nCr = n! / r!(n-r)!
