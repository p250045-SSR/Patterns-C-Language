#include<stdio.h>
void main()
{
    for (int i = 1; i <= 5; i++)
    {
        for (int j = (i+1) ; j <= 5; j++)
        {
            printf("%3d ", j);
        }
        printf("\n");
    }
}