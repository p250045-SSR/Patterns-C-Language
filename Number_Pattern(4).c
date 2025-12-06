#include<stdio.h>
void main()
{
    const int M = 10, N = 10;
    for (int i = 1; i <= M; i++)
    {
        for (int j = 1; j <= N; j++)
        {
            printf("%3d ", M*(i-1)+j);
        }
           printf("\n");
        }
}