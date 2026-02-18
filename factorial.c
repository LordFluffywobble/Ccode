#include <stdio.h>

int main()                                                                                    {

  int a, b = 1, i;

  printf("Enter the number: ");
  scanf ("%d", &a            );

  for (i = 1; i <= a; i++)                                                                    {
  b *= i;                                                                                     }
  printf("The factorial of %d is %d\n", a, b);                                                
  return 0;                                                                                   }
 
