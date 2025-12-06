#include <stdio.h>
void main()
{
  for (int i = 1; i <= 3; i++) // rows
  {
    for (int j = 1; j <= 3; j++) // print 3 set of row 3 times
    {
      for (int k = 1; k <= 4; k++) // printing *
      {
        printf("*");
      }
      printf("\n");
    }
  }
}