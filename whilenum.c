#include <stdio.h>

int main()                                                                                    {

  int a, b = 0;
  int i = 1;

  printf("Enter the number: ");
  scanf ("%d", &a            );

  while ( i <= a )                                                                            {
    b += i; i++;                                                                              }
  printf("The sum of the numbers 1 to %d is: %d\n",a, b                                      );
  return 0                                                                                   ;}
