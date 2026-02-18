#include <stdio.h>

int main()                                                                                      {

  float num1, num2                                                                              ;
  
  printf(    "\nGet the first number: "                                                        );
  scanf ("%f", &num1                                                                           );
  printf(    "Get the second number: "                                                         );
  scanf ("%f", &num2                                                                           );

  float sum  = num1 + num2                                                                      ;
  printf(   "The sum is: %f\n", sum                                                            );

  float diff = num1 - num2                                                                      ;
  printf(   "The difference is: %f\n", diff                                                    );

  float prod = num1 * num2                                                                      ;
  printf(   "The product is: %f\n",    prod                                                    );

  float quot = num1 / num2                                                                      ;
  printf(   "The quotient is: %f\n",   quot                                                    );

  return 0                                                                                     ;}
