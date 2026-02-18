#include <stdio.h>

int main()                                                                                    {

  int a, b, c                                                                                 ;
  printf("Enter number the first number: "                                                   );
  scanf ("%d", &a                                                                            );
  printf("Enter number the second  number: "                                                 );
  scanf ("%d", &b                                                                            );
  printf("Enter number the third  number: "                                                  );
  scanf ("%d", &c                                                                            );

    if      (a > b && a > c) { printf("%d is the biggest number\n", a                       );}
    else if (b > a && b > c) { printf("%d is the biggest number\n", b                       );}
    else                     { printf("%d is the biggest number\n", c                       );}

  return 0                                                                                   ;}
