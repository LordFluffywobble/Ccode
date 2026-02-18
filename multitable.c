#include <stdio.h>

int main()                                                                                    {

  int a;
  printf("Chose a number to be shown: ");
  scanf ("%d", &a                      );

  for (int i = 1; i <= 10; i++)                                                               {
    printf("%d times %d is: %d\n", a, i, a * i);                                              }

  return 0;                                                                                   }
