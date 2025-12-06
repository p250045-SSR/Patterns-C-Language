#include <stdio.h>
void main()
{
    int num = 1;
    for (int i = 1; i <= 5; i++) // upper half
    {
        for (int j = 1; j <= i; j++)
        {
            printf("%d ", num++);
        }
        printf("\n");
    }
}
