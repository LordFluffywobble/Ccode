#include <stdio.h>

int main()                                                                                       {

  int i=0, n=0, a=0;

  printf("Enter a number to add\n"        );
  scanf ("%d", &n                         );
  
  while (i <= n                           )                                                      {
    a += i; i++;                                                                                 }
  
  printf("The sum of 1 to %d is: %d\n", n, a);
  
  return 0;                                                                                      }
