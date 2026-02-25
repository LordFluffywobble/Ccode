#include <stdio.h>

int main()                                                                                       {

  int e[50], r = 0;

  for (int i = 1; i <= 50; i++)                                                                  {
    r += i * 2;                                                                                  }
  printf("The sum of all the even numbers from 0 to 50 is: %d\n", r);

  return 0;                                                                                      }
